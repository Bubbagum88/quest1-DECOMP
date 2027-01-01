// vendor_lib64_libiad.so decompiled by Ghidra; functions in address order

// ==== 00107ba4  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_0010d650);
  return;
}


// ==== 00107bb0  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00107bb8  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::ClientInfo  size=24

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::ClientInfo() */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::ClientInfo
          (ClientInfo *this)

{
  *(undefined4 *)this = 1;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// ==== 00107bd0  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::ClientInfo  size=44

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::ClientInfo(android::hardware::EventFlag*,
   std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>,
   std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1> > >,
   android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>, unsigned int, unsigned int)
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::ClientInfo
          (ClientInfo *this,undefined8 param_1,undefined8 *param_2,undefined8 *param_3,
          undefined4 param_4,undefined4 param_5)

{
  undefined8 uVar1;
  
  *(undefined8 *)(this + 8) = param_1;
  *(undefined4 *)this = 1;
  uVar1 = *param_2;
  *param_2 = 0;
  *(undefined8 *)(this + 0x10) = uVar1;
  *(undefined8 *)(this + 0x18) = *param_3;
  *param_3 = 0;
  *(undefined4 *)(this + 0x20) = param_4;
  *(undefined4 *)(this + 0x24) = param_5;
  return;
}


// ==== 00107bfc  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::ClientInfo  size=116

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::ClientInfo(vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo&&)
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::ClientInfo
          (ClientInfo *this,undefined4 *param_1)

{
  sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient> *this_00;
  undefined8 uVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 2);
  uVar1 = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(this + 0x10) = uVar1;
  this_00 = (sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient> *)(param_1 + 6);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)this_00;
  *(undefined8 *)this_00 = 0;
  *(undefined4 *)(this + 0x20) = param_1[8];
  *(undefined4 *)(this + 0x24) = param_1[9];
  android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>::operator=
            (this_00,(long *)0x0);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *param_1 = 1;
  return;
}


// ==== 00107c70  android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>::operator=  size=116

/* android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>::TEMPNAMEPLACEHOLDERVALUE(vendor::oculus::hardware::sensors::V1_0::ISensorClient*)
    */

sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient> * __thiscall
android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>::operator=
          (sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient> *this,long *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)param_1 + *(long *)(*param_1 + -0x18)));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(long **)this = param_1;
  return this;
}


// ==== 00107ce4  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::operator=  size=144

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::TEMPNAMEPLACEHOLDERVALUE(vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo&&)
    */

ClientInfo * __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::operator=
          (ClientInfo *this,ClientInfo *param_1)

{
  undefined8 uVar1;
  
  if (this != param_1) {
    *(undefined4 *)this = *(undefined4 *)param_1;
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = 0;
    std::
    unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
    ::reset((unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
             *)(this + 0x10),uVar1);
    android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>::operator=
              ((sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient> *)(this + 0x18),
               (undefined8 *)(param_1 + 0x18));
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>::operator=
              ((sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient> *)(param_1 + 0x18),
               (long *)0x0);
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined4 *)param_1 = 1;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return this;
}


// ==== 00107d74  android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>::operator=  size=100

/* android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>::TEMPNAMEPLACEHOLDERVALUE(android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>&&)
    */

sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient> * __thiscall
android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>::operator=
          (sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient> *this,undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(undefined8 *)this = *param_1;
  *param_1 = 0;
  return this;
}


// ==== 00107dd8  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::~ClientInfo  size=96

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::~ClientInfo() */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::~ClientInfo
          (ClientInfo *this)

{
  long *plVar1;
  
  if (*(long *)(this + 8) != 0) {
    std::
    unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
    ::reset((unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
             *)(this + 0x10),0);
    android::hardware::EventFlag::deleteEventFlag((EventFlag **)(this + 8));
  }
  plVar1 = *(long **)(this + 0x18);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  std::
  unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
  ::reset((unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
           *)(this + 0x10),0);
  return;
}


// ==== 00107e38  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::DeathRecipient  size=48

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::DeathRecipient(vendor::oculus::hardware::sensors::V1_0::implementation::Iad*)
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::DeathRecipient
          (DeathRecipient *this,long *param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = param_1[1];
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[2];
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  *(undefined8 *)(this + 8) = param_2;
  return;
}


// ==== 00107e68  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::DeathRecipient  size=64

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::DeathRecipient(vendor::oculus::hardware::sensors::V1_0::implementation::Iad*)
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::DeathRecipient
          (DeathRecipient *this,undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x10));
  puVar1 = PTR_vtable_0010de10 + 0x18;
  puVar2 = PTR_vtable_0010de10 + 0x68;
  *(undefined8 *)(this + 8) = param_1;
  *(undefined **)(this + 0x10) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 00107ea8  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::serviceDied  size=156

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::serviceDied(unsigned
   long, android::wp<android::hidl::base::V1_0::IBase> const&) */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::serviceDied
          (DeathRecipient *this,undefined8 param_2_00,long *param_2)

{
  long lVar1;
  ulong uVar2;
  Iad *this_00;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = *(Iad **)(this + 8);
  local_40 = (long *)0x0;
  if ((*param_2 != 0) &&
     (uVar2 = android::RefBase::weakref_type::attemptIncStrong((void *)param_2[1]), (uVar2 & 1) != 0
     )) {
    local_40 = (long *)*param_2;
  }
  handleServiceDeath(this_00,(long *)&local_40);
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00107f44  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::handleServiceDeath  size=420

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::handleServiceDeath(android::sp<android::hidl::base::V1_0::IBase>
   const&) */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::handleServiceDeath
          (Iad *this,long *param_1)

{
  int iVar1;
  long lVar2;
  ClientInfo *pCVar3;
  long lVar4;
  long *plVar5;
  vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
  *this_00;
  ClientInfo *pCVar6;
  ClientInfo *pCVar7;
  ClientInfo *pCVar8;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  std::mutex::lock();
  this_00 = (vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
             *)(this + 0x60);
  pCVar6 = *(ClientInfo **)this_00;
  plVar5 = (long *)*param_1;
  pCVar8 = *(ClientInfo **)(this + 0x68);
  if (plVar5 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar5 + *(long *)(*plVar5 + -0x18)));
  }
  if ((pCVar6 != pCVar8) && (plVar5 != *(long **)(pCVar6 + 0x18))) {
    do {
      pCVar7 = pCVar8;
      if (pCVar8 + -0x28 == pCVar6) goto LAB_0010803c;
      pCVar7 = pCVar6 + 0x40;
      pCVar6 = pCVar6 + 0x28;
    } while (plVar5 != *(long **)pCVar7);
  }
  pCVar7 = pCVar6;
  pCVar3 = pCVar6;
  if (pCVar6 != pCVar8) {
    while (pCVar3 = pCVar3 + 0x28, pCVar7 = pCVar6, pCVar3 != pCVar8) {
      if (plVar5 != *(long **)(pCVar3 + 0x18)) {
        ClientInfo::operator=(pCVar6,pCVar3);
        pCVar6 = pCVar6 + 0x28;
      }
    }
  }
LAB_0010803c:
  if (plVar5 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar5 + *(long *)(*plVar5 + -0x18)));
  }
  pCVar6 = *(ClientInfo **)(this + 0x68);
  if (pCVar7 != pCVar6) {
    if (*(int *)pCVar7 == 0) {
      iVar1 = *(int *)(this + 0x78);
      *(int *)(this + 0x78) = iVar1 + -1;
      std::
      vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
      ::erase(this_00,pCVar7,pCVar6);
      std::mutex::unlock();
      if (iVar1 + -1 == 0) {
        IadSensorHandler::disable(*(IadSensorHandler **)(this + 0x80));
      }
      goto LAB_00108080;
    }
    std::
    vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
    ::erase(this_00,pCVar7,pCVar6);
  }
  std::mutex::unlock();
LAB_00108080:
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001080e8  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::Iad  size=208

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::Iad(std::unique_ptr<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler,
   std::default_delete<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler> >)
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::Iad
          (Iad *this,long *param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  
  lVar4 = param_1[2];
  *(long *)this = lVar4;
  *(long *)(this + *(long *)(lVar4 + -0x18)) = param_1[3];
  lVar4 = param_1[1];
  *(long *)this = lVar4;
  *(long *)(this + *(long *)(lVar4 + -0x18)) = param_1[4];
  lVar4 = *param_1;
  *(long *)this = lVar4;
  *(long *)(this + *(long *)(lVar4 + -0x18)) = param_1[5];
  plVar3 = (long *)operator_new(0x20);
  android::RefBase::RefBase((RefBase *)(plVar3 + 2));
  puVar1 = PTR_vtable_0010de10 + 0x18;
  puVar2 = PTR_vtable_0010de10 + 0x68;
  plVar3[1] = (long)this;
  plVar3[2] = (long)puVar2;
  *plVar3 = (long)puVar1;
  *(long **)(this + 8) = plVar3;
  android::RefBase::incStrong((RefBase *)(plVar3 + 2));
  *(undefined8 *)(this + 0x74) = 0;
  *(undefined8 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  uVar5 = *param_2;
  *param_2 = 0;
  *(undefined8 *)(this + 0x80) = uVar5;
  return;
}


// ==== 001081b8  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::Iad  size=180

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::Iad(std::unique_ptr<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler,
   std::default_delete<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler> >)
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::Iad(Iad *this,undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 uVar4;
  
  android::RefBase::RefBase((RefBase *)(this + 0x88));
  puVar1 = PTR_vtable_0010de18 + 0xd0;
  *(undefined **)this = PTR_vtable_0010de18 + 0x18;
  *(undefined **)(this + 0x88) = puVar1;
  plVar3 = (long *)operator_new(0x20);
  android::RefBase::RefBase((RefBase *)(plVar3 + 2));
  puVar1 = PTR_vtable_0010de10 + 0x18;
  puVar2 = PTR_vtable_0010de10 + 0x68;
  plVar3[1] = (long)this;
  plVar3[2] = (long)puVar2;
  *plVar3 = (long)puVar1;
  *(long **)(this + 8) = plVar3;
  android::RefBase::incStrong((RefBase *)(plVar3 + 2));
  *(undefined8 *)(this + 0x74) = 0;
  *(undefined8 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  uVar4 = *param_1;
  *param_1 = 0;
  *(undefined8 *)(this + 0x80) = uVar4;
  return;
}


// ==== 0010826c  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad  size=240

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad() */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad(Iad *this,long *param_1)

{
  long *plVar1;
  long lVar2;
  ClientInfo *this_00;
  ClientInfo *pCVar3;
  
  lVar2 = *param_1;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = param_1[5];
  std::mutex::lock();
  std::mutex::lock();
  pCVar3 = *(ClientInfo **)(this + 0x60);
  this_00 = *(ClientInfo **)(this + 0x68);
  while (this_00 != pCVar3) {
    this_00 = this_00 + -0x28;
    ClientInfo::~ClientInfo(this_00);
  }
  *(ClientInfo **)(this + 0x68) = pCVar3;
  std::mutex::unlock();
  std::mutex::unlock();
  plVar1 = *(long **)(this + 0x80);
  *(undefined8 *)(this + 0x80) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  std::
  __vector_base<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
  ::~__vector_base((__vector_base<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
                    *)(this + 0x60));
  std::mutex::~mutex((mutex *)(this + 0x38));
  std::mutex::~mutex((mutex *)(this + 0x10));
  plVar1 = *(long **)(this + 8);
  if (plVar1 == (long *)0x0) {
    return;
  }
  android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  return;
}


// ==== 0010835c  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad  size=44

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad() */

void __thiscall vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad(Iad *this)

{
  ~Iad(this,(long *)PTR_VTT_0010de20);
  android::RefBase::~RefBase((RefBase *)(this + 0x88));
  return;
}


// ==== 00108388  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad  size=56

/* virtual thunk to vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad() */

void __thiscall vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad(Iad *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~Iad(this + lVar1,(long *)PTR_VTT_0010de20);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x88));
  return;
}


// ==== 001083c0  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad  size=52

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad() */

void __thiscall vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad(Iad *this)

{
  ~Iad(this,(long *)PTR_VTT_0010de20);
  android::RefBase::~RefBase((RefBase *)(this + 0x88));
  operator_delete(this);
  return;
}


// ==== 001083f4  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad  size=16

/* virtual thunk to vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad() */

void __thiscall vendor::oculus::hardware::sensors::V1_0::implementation::Iad::~Iad(Iad *this)

{
  ~Iad(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00108404  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::getProperties  size=92

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::getProperties(std::function<void
   (vendor::oculus::hardware::sensors::V1_0::IadProperties const&)>) */

void vendor::oculus::hardware::sensors::V1_0::implementation::Iad::getProperties
               (undefined8 *param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  long *plVar2;
  
  uVar1 = (**(code **)(**(long **)(param_2 + 0x80) + 0x10))();
  plVar2 = *(long **)(param_3 + 0x20);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x30))(plVar2,uVar1);
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_function_call();
}


// ==== 00108460  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::prepareStream  size=804

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::prepareStream(android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1> const&,
   android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient> const&,
   vendor::oculus::hardware::sensors::V1_0::FmqConfig const&) */

void vendor::oculus::hardware::sensors::V1_0::implementation::Iad::prepareStream
               (undefined8 *param_1_00,long param_2,
               hidl_vec<android::hardware::GrantorDescriptor> *param_3,long *param_4,
               hidl_handle *param_5)

{
  long lVar1;
  undefined4 uVar2;
  MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
  *pMVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
  *local_b0;
  long local_a8;
  long *local_a0;
  long *local_98;
  return_status arStack_90 [40];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  android::hardware::IPCThreadState::self();
  uVar2 = android::hardware::IPCThreadState::getCallingPid();
  local_a8 = OVR::OS::createEventFlagFromHandle(param_5);
  if (local_a8 == 0) {
    __android_log_print(6,"libiad","Failed to obtain event flag for client: %d",uVar2);
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    *(undefined4 *)((long)param_1_00 + 0x24) = 1;
  }
  else {
    pMVar3 = (MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
              *)operator_new(0x30);
    android::hardware::
    MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
    MessageQueue(pMVar3,param_3,1);
    local_b0 = pMVar3;
    if (((*(long *)(pMVar3 + 8) == 0) || (*(long *)(pMVar3 + 0x10) == 0)) ||
       (*(long *)(pMVar3 + 0x18) == 0)) {
      __android_log_print(6,"libiad","Client %d: Failed to create stream",uVar2);
      *(undefined1 *)(param_1_00 + 4) = 0;
      param_1_00[1] = 0;
      *param_1_00 = 0;
      param_1_00[3] = 0;
      param_1_00[2] = 0;
      *(undefined4 *)((long)param_1_00 + 0x24) = 1;
    }
    else {
      std::mutex::lock();
      lVar6 = *(long *)(param_2 + 0x68);
      for (lVar7 = *(long *)(param_2 + 0x60); lVar7 != lVar6; lVar7 = lVar7 + 0x28) {
        local_98 = (long *)*param_4;
        if (local_98 != (long *)0x0) {
          android::RefBase::incStrong((void *)((long)local_98 + *(long *)(*local_98 + -0x18)));
        }
        local_a0 = *(long **)(lVar7 + 0x18);
        if (local_a0 != (long *)0x0) {
          android::RefBase::incStrong((void *)((long)local_a0 + *(long *)(*local_a0 + -0x18)));
        }
        uVar4 = android::hardware::interfacesEqual((sp *)&local_98,(sp *)&local_a0);
        if (local_a0 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)local_a0 + *(long *)(*local_a0 + -0x18)));
        }
        if (local_98 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)local_98 + *(long *)(*local_98 + -0x18)));
        }
        if ((uVar4 & 1) != 0) {
          __android_log_print(6,"libiad","Stream already registered for client: %d",uVar2);
          *(undefined1 *)(param_1_00 + 4) = 0;
          param_1_00[1] = 0;
          *param_1_00 = 0;
          param_1_00[3] = 0;
          param_1_00[2] = 0;
          *(undefined4 *)((long)param_1_00 + 0x24) = 2;
          std::mutex::unlock();
          goto LAB_0010861c;
        }
      }
      std::mutex::lock();
      if (*(undefined4 **)(param_2 + 0x68) < *(undefined4 **)(param_2 + 0x70)) {
        std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>::
        construct<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,android::hardware::EventFlag*&,std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>,android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>const&,unsigned_int_const&,unsigned_int_const&>
                  (param_2 + 0x70,*(undefined4 **)(param_2 + 0x68),&local_a8,&local_b0,param_4,
                   (undefined4 *)(param_5 + 0x10),(undefined4 *)(param_5 + 0x14));
        *(long *)(param_2 + 0x68) = *(long *)(param_2 + 0x68) + 0x28;
      }
      else {
        std::
        vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
        ::
        __emplace_back_slow_path<android::hardware::EventFlag*&,std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>,android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>const&,unsigned_int_const&,unsigned_int_const&>
                  ((vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
                    *)(param_2 + 0x60),&local_a8,&local_b0,param_4,(undefined4 *)(param_5 + 0x10),
                   (undefined4 *)(param_5 + 0x14));
      }
      std::mutex::unlock();
      std::mutex::unlock();
      local_98 = *(long **)(param_2 + 8);
      plVar5 = (long *)*param_4;
      if (local_98 != (long *)0x0) {
        android::RefBase::incStrong((void *)((long)local_98 + *(long *)(*local_98 + -0x18)));
      }
      (**(code **)(*plVar5 + 0x30))(arStack_90,plVar5,&local_98,0);
      android::hardware::details::return_status::~return_status(arStack_90);
      if (local_98 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_98 + *(long *)(*local_98 + -0x18)));
      }
      *(undefined1 *)(param_1_00 + 4) = 0;
      param_1_00[1] = 0;
      *param_1_00 = 0;
      param_1_00[3] = 0;
      param_1_00[2] = 0;
      *(undefined4 *)((long)param_1_00 + 0x24) = 0;
    }
LAB_0010861c:
    pMVar3 = local_b0;
    local_b0 = (MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
                *)0x0;
    if (pMVar3 != (MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
                   *)0x0) {
      android::hardware::
      MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
      ::~MessageQueue(pMVar3);
      operator_delete(pMVar3);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00108784  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::streamControl  size=848

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::streamControl(android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>
   const&, vendor::oculus::hardware::sensors::V1_0::StreamCommand) */

void vendor::oculus::hardware::sensors::V1_0::implementation::Iad::streamControl
               (undefined8 *param_1_00,long param_2,undefined8 *param_3,int param_4)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  char *pcVar4;
  int iVar5;
  long *plVar6;
  code *pcVar7;
  ClientInfo *pCVar8;
  ClientInfo *pCVar9;
  ClientInfo *pCVar10;
  long *local_a8;
  long *local_a0;
  long lStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long **local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  android::hardware::IPCThreadState::self();
  uVar2 = android::hardware::IPCThreadState::getCallingPid();
  std::mutex::lock();
  plVar6 = (long *)*param_3;
  pCVar9 = *(ClientInfo **)(param_2 + 0x60);
  pCVar10 = *(ClientInfo **)(param_2 + 0x68);
  pCVar8 = pCVar9;
  if (plVar6 != (long *)0x0) {
    android::RefBase::incStrong((undefined *)((long)plVar6 + *(long *)(*plVar6 + -0x18)));
  }
  for (; pCVar8 != pCVar10; pCVar8 = pCVar8 + 0x28) {
    local_a0 = plVar6;
    if (plVar6 != (long *)0x0) {
      android::RefBase::incStrong((undefined *)((long)plVar6 + *(long *)(*plVar6 + -0x18)));
    }
    local_a8 = *(long **)(pCVar8 + 0x18);
    if (local_a8 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_a8 + *(long *)(*local_a8 + -0x18)));
    }
    uVar3 = android::hardware::interfacesEqual((sp *)&local_a0,(sp *)&local_a8);
    if (local_a8 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_a8 + *(long *)(*local_a8 + -0x18)));
    }
    if (local_a0 != (long *)0x0) {
      android::RefBase::decStrong((undefined *)((long)local_a0 + *(long *)(*local_a0 + -0x18)));
    }
    pCVar9 = pCVar8;
    if ((uVar3 & 1) != 0) break;
    pCVar9 = pCVar10;
  }
  if (plVar6 != (long *)0x0) {
    android::RefBase::decStrong((undefined *)((long)plVar6 + *(long *)(*plVar6 + -0x18)));
  }
  if (*(ClientInfo **)(param_2 + 0x68) == pCVar9) {
    pcVar4 = "No stream registered for client: %d";
LAB_00108960:
    __android_log_print(6,"libiad",pcVar4,uVar2);
    iVar5 = 2;
    goto LAB_00108a88;
  }
  if (param_4 == 2) {
    if (*(int *)pCVar9 != 1) {
      pcVar4 = "Client: %d: unable to disconnect an active stream";
      goto LAB_00108960;
    }
    std::mutex::lock();
    pCVar8 = *(ClientInfo **)(param_2 + 0x68);
    pCVar10 = pCVar9 + 0x28;
    if (pCVar10 == pCVar8) {
LAB_00108a08:
      do {
        pCVar10 = pCVar10 + -0x28;
        ClientInfo::~ClientInfo(pCVar10);
      } while (pCVar9 != pCVar10);
    }
    else {
      pCVar10 = pCVar9;
      do {
        pCVar9 = pCVar10 + 0x28;
        ClientInfo::operator=(pCVar10,pCVar9);
        pCVar10 = pCVar9;
      } while (pCVar8 + -0x28 != pCVar9);
      pCVar10 = *(ClientInfo **)(param_2 + 0x68);
      if (pCVar10 != pCVar9) goto LAB_00108a08;
    }
    *(ClientInfo **)(param_2 + 0x68) = pCVar9;
  }
  else {
    if (param_4 != 1) {
      if (param_4 != 0) {
        __android_log_print(6,"libiad","Received unknown stream command: %d from client: %d",param_4
                            ,uVar2);
        iVar5 = 3;
        goto LAB_00108a88;
      }
      iVar5 = *(int *)pCVar9;
      if (iVar5 == 0) goto LAB_00108a88;
      std::mutex::lock();
      *(undefined4 *)pCVar9 = 0;
      std::mutex::unlock();
      local_a0 = (long *)(PTR_vtable_0010de28 + 0x10);
      uStack_88 = 0;
      local_90 = PTR_iadEventHandler_0010de30;
      lStack_98 = param_2;
      local_80 = &local_a0;
      IadSensorHandler::enable(*(IadSensorHandler **)(param_2 + 0x80),(long *)&local_a0);
      if (&local_a0 == local_80) {
        pcVar7 = (code *)(*local_80)[4];
LAB_00108a74:
        (*pcVar7)();
      }
      else if (local_80 != (long **)0x0) {
        pcVar7 = (code *)(*local_80)[5];
        goto LAB_00108a74;
      }
      iVar5 = 0;
      *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
      goto LAB_00108a88;
    }
    if (*(int *)pCVar9 == 0) {
      iVar5 = *(int *)(param_2 + 0x78);
      if (iVar5 == 1) {
        IadSensorHandler::disable(*(IadSensorHandler **)(param_2 + 0x80));
        iVar5 = *(int *)(param_2 + 0x78);
      }
      *(int *)(param_2 + 0x78) = iVar5 + -1;
    }
    std::mutex::lock();
    *(undefined4 *)pCVar9 = 1;
  }
  std::mutex::unlock();
  iVar5 = 0;
LAB_00108a88:
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  *(int *)((long)param_1_00 + 0x24) = iVar5;
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00108ad4  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::iadEventHandler  size=612

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::iadEventHandler(float) */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::iadEventHandler
          (undefined4 param_1,Iad *this)

{
  bool bVar1;
  long lVar2;
  int *piVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  byte bVar8;
  int iVar9;
  long lVar10;
  void *__dest;
  char *pcVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  int *piVar15;
  undefined4 local_a8 [2];
  long local_a0;
  ulong uStack_98;
  long local_90;
  ulong uStack_88;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_a8[0] = param_1;
  std::mutex::lock();
  uVar7 = _UNK_00105668;
  uVar6 = _DAT_00105660;
  piVar15 = *(int **)(this + 0x60);
  piVar3 = *(int **)(this + 0x68);
  if (piVar15 != piVar3) {
    do {
      if (*piVar15 != 1) {
        puVar14 = *(undefined8 **)(piVar15 + 4);
        uStack_98 = 0;
        local_a0 = 0;
        uStack_88 = 0;
        local_90 = 0;
        if (((ulong)((*(long *)(*(long *)*puVar14 + 0x40) - *(long *)puVar14[3]) +
                    *(long *)puVar14[2]) < 4) ||
           (uVar12 = *(ulong *)(*(long *)*puVar14 + 0x40), uVar12 < *(uint *)((long *)*puVar14 + 3))
           ) {
          uStack_98 = 0;
          local_a0 = 0;
          uStack_88 = 0;
          local_90 = 0;
LAB_00108bc0:
          lVar10 = std::chrono::steady_clock::now();
          bVar8 = DAT_0010f1d0;
          DAT_0010f1d0 = 0;
          pcVar11 = "Failed to write IAD sensor data, dropping data!";
          if ((bVar8 & 1) == 0) {
            lVar2 = 1000000000;
            if (DAT_0010f1d8 == '\0') {
              lVar2 = 0;
            }
            if (lVar10 - DAT_0010f1e0 < lVar2) goto LAB_00108c00;
          }
        }
        else {
          uVar13 = *(ulong *)puVar14[3];
          if ((uVar13 & 3) != 0) {
            __dest = operator_new(0x60);
            uStack_78 = uVar7;
            local_80 = uVar6;
            local_70 = __dest;
            memcpy(__dest,
                   "The write pointer has become misaligned. Writing to the queue is no longer possible."
                   ,0x54);
            *(undefined1 *)((long)__dest + 0x54) = 0;
            android::hardware::details::logError((string *)&local_80);
            if ((local_80 & 1) != 0) {
              operator_delete(local_70);
            }
            goto LAB_00108bc0;
          }
          local_90 = puVar14[1];
          uVar4 = 0;
          if (uVar12 != 0) {
            uVar4 = uVar13 / uVar12;
          }
          lVar10 = uVar13 - uVar4 * uVar12;
          local_a0 = local_90 + lVar10;
          bVar1 = 3 < uVar12 - lVar10;
          if (bVar1) {
            local_90 = 0;
          }
          uStack_88 = (ulong)!bVar1;
          uStack_98 = (ulong)bVar1;
          uVar12 = android::hardware::
                   MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
                   ::MemTransaction::copyTo((MemTransaction *)&local_a0,local_a8,0,1);
          if ((uVar12 & 1) == 0) goto LAB_00108bc0;
          *(long *)puVar14[3] = *(long *)puVar14[3] + 4;
          iVar9 = android::hardware::EventFlag::wake((uint)*(undefined8 *)(piVar15 + 2));
          if (iVar9 == 0) goto LAB_00108c00;
          pcVar11 = "Failed to set write notification mask!";
          lVar10 = DAT_0010f1e0;
        }
        DAT_0010f1e0 = lVar10;
        __android_log_print(5,"libiad",pcVar11);
      }
LAB_00108c00:
      piVar15 = piVar15 + 10;
    } while (piVar3 != piVar15);
  }
  std::mutex::unlock();
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00108d38  std::vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>::erase  size=188

/* std::vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>
   >::erase(std::__wrap_iter<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo
   const*>,
   std::__wrap_iter<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo
   const*>) */

ClientInfo * __thiscall
std::
vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
::erase(vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
        *this,ClientInfo *param_1,ClientInfo *param_2)

{
  ClientInfo *pCVar1;
  long lVar2;
  ClientInfo *this_00;
  ClientInfo *this_01;
  
  if (param_1 != param_2) {
    pCVar1 = *(ClientInfo **)(this + 8);
    this_01 = param_1 + ((long)param_2 - (long)param_1);
    this_00 = param_1;
    if (this_01 != pCVar1) {
      lVar2 = (long)param_2 - (long)param_1 >> 3;
      do {
        vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::operator=
                  (this_00,this_00 + lVar2 * 8);
        this_00 = this_00 + 0x28;
      } while (pCVar1 + lVar2 * -8 != this_00);
      this_01 = *(ClientInfo **)(this + 8);
    }
    while (this_01 != this_00) {
      this_01 = this_01 + -0x28;
      vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::~ClientInfo(this_01)
      ;
    }
    *(ClientInfo **)(this + 8) = this_00;
  }
  return param_1;
}


// ==== 00108df4  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::debug  size=448

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::debug(android::hardware::hidl_handle
   const&, android::hardware::hidl_vec<android::hardware::hidl_string> const&) */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::debug
          (undefined8 *param_1_00,Iad *this,hidl_handle *param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int __fd;
  long lVar3;
  native_handle *pnVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 *local_78;
  undefined4 *local_70;
  undefined4 *puStack_68;
  undefined4 local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  pnVar4 = android::hardware::hidl_handle::operator_cast_to_native_handle_(param_3);
  if ((pnVar4 == (native_handle *)0x0) ||
     (lVar5 = android::hardware::hidl_handle::operator->(param_3), *(int *)(lVar5 + 4) < 1)) {
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
  }
  else {
    lVar5 = android::hardware::hidl_handle::operator->(param_3);
    __fd = *(int *)(lVar5 + 0xc);
    local_70 = (undefined4 *)0x0;
    puStack_68 = (undefined4 *)0x0;
    local_78 = (undefined4 *)0x0;
    std::mutex::lock();
    puVar9 = *(undefined4 **)(this + 0x60);
    puVar2 = *(undefined4 **)(this + 0x68);
    if (puVar9 != puVar2) {
      puVar6 = (undefined4 *)0x0;
      puVar7 = (undefined4 *)0x0;
      while( true ) {
        local_5c = *puVar9;
        if (puVar6 < puVar7) {
          *puVar6 = local_5c;
          local_70 = local_70 + 1;
        }
        else {
          std::
          vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>>
          ::
          __push_back_slow_path<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>
                    ((vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>>
                      *)&local_78,&local_5c);
        }
        if (puVar2 + -10 == puVar9) break;
        puVar9 = puVar9 + 10;
        puVar6 = local_70;
        puVar7 = puStack_68;
      }
    }
    std::mutex::unlock();
    dprintf(__fd,"Client info:\n");
    if (local_70 != local_78) {
      uVar8 = 0;
      do {
        pcVar1 = "started";
        if (local_78[uVar8] != 0) {
          pcVar1 = "stopped";
        }
        dprintf(__fd,"  client %zu: %s\n",uVar8,pcVar1);
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)((long)local_70 - (long)local_78 >> 2));
    }
    dprintf(__fd,"\n");
    (**(code **)(**(long **)(this + 0x80) + 0x18))(*(long **)(this + 0x80),__fd);
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    if (local_78 != (undefined4 *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00108fb4  vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::~IadSensorHandler  size=4

/* vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::~IadSensorHandler() */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::~IadSensorHandler(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x108fb8);
  (*pcVar1)();
}


// ==== 00108fb8  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::~DeathRecipient  size=8

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::~DeathRecipient()
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::~DeathRecipient
          (DeathRecipient *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return;
}


// ==== 00108fc0  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::~DeathRecipient  size=40

/* vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::~DeathRecipient()
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::~DeathRecipient
          (DeathRecipient *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  operator_delete(this);
  return;
}


// ==== 00108fe8  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::~DeathRecipient  size=20

/* virtual thunk to
   vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::~DeathRecipient()
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::~DeathRecipient
          (DeathRecipient *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 0x10));
  return;
}


// ==== 00108ffc  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::~DeathRecipient  size=48

/* virtual thunk to
   vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::~DeathRecipient()
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::Iad::DeathRecipient::~DeathRecipient
          (DeathRecipient *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x10));
  operator_delete(this + lVar1);
  return;
}


// ==== 0010902c  android::hidl::base::V1_0::IBase::isRemote  size=8

/* android::hidl::base::V1_0::IBase::isRemote() const */

undefined8 android::hidl::base::V1_0::IBase::isRemote(void)

{
  return 0;
}


// ==== 00109034  android::hidl::base::V1_0::IBase::~IBase  size=8

/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 0010903c  android::hidl::base::V1_0::IBase::~IBase  size=40

/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 00109064  android::hidl::base::V1_0::IBase::~IBase  size=20

/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 8));
  return;
}


// ==== 00109078  android::hidl::base::V1_0::IBase::~IBase  size=48

/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 8));
  operator_delete(this + lVar1);
  return;
}


// ==== 001090a8  std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>::reset  size=60

/* std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>,
   std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1> >
   >::reset(android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>*) */

void __thiscall
std::
unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
::reset(unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
        *this,undefined8 param_1)

{
  MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
  *this_00;
  
  this_00 = *(MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
              **)this;
  *(undefined8 *)this = param_1;
  if (this_00 !=
      (MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
       *)0x0) {
    android::hardware::
    MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
    ~MessageQueue(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 001090e4  android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::~MessageQueue  size=116

/* android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>::~MessageQueue() */

void __thiscall
android::hardware::
MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
~MessageQueue(MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
              *this)

{
  unmapGrantorDescr(this,*(long *)(this + 0x10),0);
  if (*(long *)(this + 0x18) != 0) {
    unmapGrantorDescr(this,*(long *)(this + 0x18),1);
  }
  if (*(long *)(this + 8) != 0) {
    unmapGrantorDescr(this,*(long *)(this + 8),2);
  }
  if (*(long *)(this + 0x20) != 0) {
    unmapGrantorDescr(this,*(long *)(this + 0x20),3);
    android::hardware::EventFlag::deleteEventFlag((EventFlag **)(this + 0x28));
  }
  std::
  unique_ptr<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
  ::reset((unique_ptr<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
           *)this,0);
  return;
}


// ==== 00109158  android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::unmapGrantorDescr  size=176

/* android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>::unmapGrantorDescr(void*, unsigned int) */

void __thiscall
android::hardware::
MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
unmapGrantorDescr(MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
                  *this,long param_1,uint param_2)

{
  long lVar1;
  ulong uVar2;
  void *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = (void *)0x0;
  local_40 = 0x100000000;
  hidl_vec<android::hardware::GrantorDescriptor>::operator=
            ((hidl_vec<android::hardware::GrantorDescriptor> *)&local_48,
             *(hidl_vec<android::hardware::GrantorDescriptor> **)this);
  if ((param_1 != 0) && (param_2 < (uint)local_40)) {
    uVar2 = (ulong)*(uint *)((long)local_48 + (ulong)param_2 * 0x18 + 8) & 0xfff;
    munmap((void *)(param_1 - uVar2),
           (long)((int)uVar2 + *(int *)((long)local_48 + (ulong)param_2 * 0x18 + 0x10)));
  }
  if ((local_40._4_1_ != '\0') && (local_48 != (void *)0x0)) {
    operator_delete__(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109208  android::hardware::hidl_vec<android::hardware::GrantorDescriptor>::operator=  size=80

/* android::hardware::hidl_vec<android::hardware::GrantorDescriptor>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<android::hardware::GrantorDescriptor>
   const&) */

hidl_vec<android::hardware::GrantorDescriptor> * __thiscall
android::hardware::hidl_vec<android::hardware::GrantorDescriptor>::operator=
          (hidl_vec<android::hardware::GrantorDescriptor> *this,
          hidl_vec<android::hardware::GrantorDescriptor> *param_1)

{
  if (this != param_1) {
    if ((this[0xc] != (hidl_vec<android::hardware::GrantorDescriptor>)0x0) &&
       (*(void **)this != (void *)0x0)) {
      operator_delete__(*(void **)this);
    }
    copyFrom<android::hardware::hidl_vec<android::hardware::GrantorDescriptor>>
              (this,(long *)param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 00109258  android::hardware::hidl_vec<android::hardware::GrantorDescriptor>::copyFrom<android::hardware::hidl_vec<android::hardware::GrantorDescriptor>>  size=208

/* void 
   android::hardware::hidl_vec<android::hardware::GrantorDescriptor>::copyFrom<android::hardware::hidl_vec<android::hardware::GrantorDescriptor>
   >(android::hardware::hidl_vec<android::hardware::GrantorDescriptor> const&, unsigned long) */

void __thiscall
android::hardware::hidl_vec<android::hardware::GrantorDescriptor>::
copyFrom<android::hardware::hidl_vec<android::hardware::GrantorDescriptor>>
          (hidl_vec<android::hardware::GrantorDescriptor> *this,long *param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong __n;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<android::hardware::GrantorDescriptor>)0x1;
  if ((int)param_2 == 0) {
    *(undefined8 *)this = 0;
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2;
    __n = param_2 * 0x18;
    if (SUB168(auVar1 * ZEXT816(0x18),8) != 0) {
      __n = 0xffffffffffffffff;
    }
    puVar2 = (undefined8 *)operator_new__(__n);
    memset(puVar2,0,__n);
    *(undefined8 **)this = puVar2;
    if (param_2 != 0) {
      puVar3 = (undefined8 *)*param_1;
      uVar7 = puVar3[1];
      uVar6 = *puVar3;
      lVar4 = param_2 - 1;
      puVar2[2] = puVar3[2];
      puVar2[1] = uVar7;
      *puVar2 = uVar6;
      if (lVar4 != 0) {
        lVar5 = 0x18;
        do {
          lVar4 = lVar4 + -1;
          puVar2 = (undefined8 *)(*param_1 + lVar5);
          uVar7 = puVar2[1];
          uVar6 = *puVar2;
          puVar3 = (undefined8 *)(*(long *)this + lVar5);
          lVar5 = lVar5 + 0x18;
          puVar3[2] = puVar2[2];
          puVar3[1] = uVar7;
          *puVar3 = uVar6;
        } while (lVar4 != 0);
      }
    }
  }
  return;
}


// ==== 00109328  std::unique_ptr<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>::reset  size=60

/* std::unique_ptr<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>,
   std::default_delete<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1> >
   >::reset(android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>*) */

void __thiscall
std::
unique_ptr<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
::reset(unique_ptr<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
        *this,undefined8 param_1)

{
  MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
  *this_00;
  
  this_00 = *(MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
              **)this;
  *(undefined8 *)this = param_1;
  if (this_00 !=
      (MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
       *)0x0) {
    android::hardware::
    MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
    ~MQDescriptor(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00109364  android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::~MQDescriptor  size=72

/* android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>::~MQDescriptor() */

void __thiscall
android::hardware::
MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
~MQDescriptor(MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
              *this)

{
  if (*(long *)(this + 0x10) != 0) {
    native_handle_close();
    native_handle_delete(*(undefined8 *)(this + 0x10));
  }
  if ((this[0xc] !=
       (MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
        )0x0) && (*(void **)this != (void *)0x0)) {
    operator_delete__(*(void **)this);
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 001093ac  std::__vector_base<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>::~__vector_base  size=108

/* std::__vector_base<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>
   >::~__vector_base() */

void __thiscall
std::
__vector_base<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
::~__vector_base(__vector_base<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
                 *this)

{
  ClientInfo *pCVar1;
  ClientInfo *this_00;
  ClientInfo *pCVar2;
  
  pCVar2 = *(ClientInfo **)this;
  if (pCVar2 == (ClientInfo *)0x0) {
    return;
  }
  this_00 = *(ClientInfo **)(this + 8);
  pCVar1 = pCVar2;
  if (this_00 != pCVar2) {
    do {
      this_00 = this_00 + -0x28;
      vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::~ClientInfo(this_00)
      ;
    } while (pCVar2 != this_00);
    pCVar1 = *(ClientInfo **)this;
  }
  *(ClientInfo **)(this + 8) = pCVar2;
  operator_delete(pCVar1);
  return;
}


// ==== 00109418  std::__throw_bad_function_call  size=12

/* std::__throw_bad_function_call() */

void std::__throw_bad_function_call(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00109424  android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::MessageQueue  size=144

/* android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>::MessageQueue(android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1> const&, bool) */

void __thiscall
android::hardware::
MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
MessageQueue(MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
             *this,hidl_vec<android::hardware::GrantorDescriptor> *param_1,uint param_2)

{
  MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
  *this_00;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  this_00 = (MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
             *)operator_new(0x20,(nothrow_t *)PTR_nothrow_0010de38);
  if (this_00 !=
      (MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
       *)0x0) {
    MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
    MQDescriptor(this_00);
    MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
    operator=(this_00,param_1);
  }
  std::
  unique_ptr<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
  ::reset((unique_ptr<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>
           *)this,this_00);
  if (*(long *)this != 0) {
    initMemory(this,(ulong)(param_2 & 1));
    return;
  }
  return;
}


// ==== 001094b4  android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::initMemory  size=208

/* android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>::initMemory(bool) */

void __thiscall
android::hardware::
MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
initMemory(MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
           *this,ulong param_1)

{
  atomic *paVar1;
  long lVar2;
  
  lVar2 = *(long *)this;
  if ((((lVar2 != 0) && (*(long *)(lVar2 + 0x10) != 0)) && (2 < *(uint *)(lVar2 + 8))) &&
     (*(int *)(lVar2 + 0x18) == 4)) {
    lVar2 = mapGrantorDescr(this,0);
    *(long *)(this + 0x10) = lVar2;
    android::hardware::details::check(lVar2 != 0);
    lVar2 = mapGrantorDescr(this,1);
    *(long *)(this + 0x18) = lVar2;
    android::hardware::details::check(lVar2 != 0);
    if ((param_1 & 1) != 0) {
      **(undefined8 **)(this + 0x10) = 0;
      **(undefined8 **)(this + 0x18) = 0;
    }
    lVar2 = mapGrantorDescr(this,2);
    *(long *)(this + 8) = lVar2;
    android::hardware::details::check(lVar2 != 0);
    paVar1 = (atomic *)mapGrantorDescr(this,3);
    *(atomic **)(this + 0x20) = paVar1;
    if (paVar1 != (atomic *)0x0) {
      android::hardware::EventFlag::createEventFlag(paVar1,(EventFlag **)(this + 0x28));
      return;
    }
  }
  return;
}


// ==== 00109584  android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::MQDescriptor  size=104

/* android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>::MQDescriptor() */

void __thiscall
android::hardware::
MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
MQDescriptor(MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
             *this)

{
  long lVar1;
  void *local_40;
  void *local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = (void *)0x0;
  uStack_30 = 0;
  local_40 = (void *)0x0;
  MQDescriptor(this,(long *)&local_40,0,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001095ec  android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::operator=  size=200

/* android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1> const&) */

MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1> *
__thiscall
android::hardware::
MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
operator=(MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
          *this,hidl_vec<android::hardware::GrantorDescriptor> *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  hidl_vec<android::hardware::GrantorDescriptor>::operator=
            ((hidl_vec<android::hardware::GrantorDescriptor> *)this,param_1);
  if (*(long *)(this + 0x10) != 0) {
    native_handle_close();
    native_handle_delete(*(undefined8 *)(this + 0x10));
    *(undefined8 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 != 0) {
    lVar2 = native_handle_create(*(undefined4 *)(lVar2 + 4),*(undefined4 *)(lVar2 + 8));
    *(long *)(this + 0x10) = lVar2;
    lVar3 = *(long *)(param_1 + 0x10);
    iVar1 = *(int *)(lVar3 + 4);
    if (0 < iVar1) {
      lVar2 = 3;
      do {
        iVar1 = dup(*(int *)(lVar3 + lVar2 * 4));
        lVar4 = lVar2 + -2;
        *(int *)(*(long *)(this + 0x10) + lVar2 * 4) = iVar1;
        lVar3 = *(long *)(param_1 + 0x10);
        lVar2 = lVar2 + 1;
        iVar1 = *(int *)(lVar3 + 4);
      } while (lVar4 < iVar1);
      lVar2 = *(long *)(this + 0x10);
    }
    memcpy((void *)(lVar2 + (long)iVar1 * 4 + 0xc),(void *)(lVar3 + (long)iVar1 * 4 + 0xc),
           (long)*(int *)(lVar3 + 8) << 2);
  }
  return this;
}


// ==== 001096b4  android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::MQDescriptor  size=212

/* android::hardware::MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>::MQDescriptor(std::vector<android::hardware::GrantorDescriptor,
   std::allocator<android::hardware::GrantorDescriptor> > const&, native_handle*, unsigned long) */

void __thiscall
android::hardware::
MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
MQDescriptor(MQDescriptor<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
             *this,long *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *(undefined8 *)(this + 8) = 0x100000000;
  *(undefined8 *)(this + 0x10) = param_2;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0x18) = param_3;
  *(undefined4 *)(this + 0x1c) = 1;
  hidl_vec<android::hardware::GrantorDescriptor>::resize
            ((hidl_vec<android::hardware::GrantorDescriptor> *)this,
             (param_1[1] - *param_1 >> 3) * -0x5555555555555555);
  lVar3 = *param_1;
  if (param_1[1] != lVar3) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      if ((*(byte *)(lVar3 + lVar4 + 8) & 7) != 0) {
        android::hardware::details::logAlwaysFatal("Grantor offsets need to be aligned");
        lVar3 = *param_1;
      }
      puVar1 = (undefined8 *)(lVar3 + lVar4);
      uVar7 = puVar1[1];
      uVar6 = *puVar1;
      puVar2 = (undefined8 *)(*(long *)this + lVar4);
      uVar5 = uVar5 + 1;
      puVar2[2] = puVar1[2];
      puVar2[1] = uVar7;
      *puVar2 = uVar6;
      lVar3 = *param_1;
      lVar4 = lVar4 + 0x18;
    } while (uVar5 < (ulong)((param_1[1] - lVar3 >> 3) * -0x5555555555555555));
  }
  return;
}


// ==== 00109788  android::hardware::hidl_vec<android::hardware::GrantorDescriptor>::resize  size=204

/* android::hardware::hidl_vec<android::hardware::GrantorDescriptor>::resize(unsigned long) */

void __thiscall
android::hardware::hidl_vec<android::hardware::GrantorDescriptor>::resize
          (hidl_vec<android::hardware::GrantorDescriptor> *this,ulong param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined8 *__s;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (param_1 >> 0x20 != 0) {
    android::hardware::details::logAlwaysFatal("hidl_vec can\'t hold more than 2^32 elements.");
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  uVar3 = param_1 * 0x18;
  if (SUB168(auVar2 * ZEXT816(0x18),8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  __s = (undefined8 *)operator_new__(uVar3);
  memset(__s,0,uVar3);
  uVar6 = (uint)param_1;
  uVar1 = *(uint *)(this + 8);
  if (uVar6 <= *(uint *)(this + 8)) {
    uVar1 = uVar6;
  }
  if (uVar1 != 0) {
    uVar3 = 0;
    puVar4 = *(undefined8 **)this;
    puVar5 = __s;
    do {
      uVar8 = puVar4[1];
      uVar7 = *puVar4;
      uVar3 = uVar3 + 1;
      puVar5[2] = puVar4[2];
      puVar5[1] = uVar8;
      *puVar5 = uVar7;
      puVar4 = puVar4 + 3;
      puVar5 = puVar5 + 3;
    } while (uVar3 < uVar1);
  }
  if ((this[0xc] != (hidl_vec<android::hardware::GrantorDescriptor>)0x0) &&
     (*(void **)this != (void *)0x0)) {
    operator_delete__(*(void **)this);
  }
  *(undefined8 **)this = __s;
  *(uint *)(this + 8) = uVar6;
  this[0xc] = (hidl_vec<android::hardware::GrantorDescriptor>)0x1;
  return;
}


// ==== 00109854  android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::mapGrantorDescr  size=248

/* android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>::mapGrantorDescr(unsigned int) */

long __thiscall
android::hardware::
MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
mapGrantorDescr(MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>
                *this,uint param_1)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  ulong uVar5;
  ulong __offset;
  long lVar6;
  void *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar5 = (ulong)param_1;
  lVar6 = *(long *)(*(hidl_vec<android::hardware::GrantorDescriptor> **)this + 0x10);
  local_48 = (void *)0x0;
  local_40 = 0x100000000;
  hidl_vec<android::hardware::GrantorDescriptor>::operator=
            ((hidl_vec<android::hardware::GrantorDescriptor> *)&local_48,
             *(hidl_vec<android::hardware::GrantorDescriptor> **)this);
  if ((lVar6 != 0) && (param_1 < (uint)local_40)) {
    iVar1 = *(int *)((long)local_48 + uVar5 * 0x18 + 0xc);
    __offset = (long)iVar1 & 0xfffffffffffff000;
    iVar4 = (int)__offset;
    pvVar3 = mmap((void *)0x0,
                  (long)((iVar1 - iVar4) + *(int *)((long)local_48 + uVar5 * 0x18 + 0x10)),3,1,
                  *(int *)(lVar6 + (long)*(int *)((long)local_48 + uVar5 * 0x18 + 4) * 4 + 0xc),
                  __offset);
    if (pvVar3 != (void *)0xffffffffffffffff) {
      lVar6 = (long)pvVar3 + (ulong)(uint)(*(int *)((long)local_48 + uVar5 * 0x18 + 8) - iVar4);
      goto LAB_0010990c;
    }
  }
  lVar6 = 0;
LAB_0010990c:
  if ((local_40._4_1_ != '\0') && (local_48 != (void *)0x0)) {
    operator_delete__(local_48);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return lVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010994c  std::vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>::__emplace_back_slow_path<android::hardware::EventFlag*&,std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>,android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>const&,unsigned_int_const&,unsigned_int_const&>  size=296

/* void std::vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>
   >::__emplace_back_slow_path<android::hardware::EventFlag*&,
   std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>,
   std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1> > >,
   android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient> const&, unsigned int const&,
   unsigned int const&>(android::hardware::EventFlag*&,
   std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>,
   std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1> > >&&,
   android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient> const&, unsigned int const&,
   unsigned int const&) */

void __thiscall
std::
vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
::
__emplace_back_slow_path<android::hardware::EventFlag*&,std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>,android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>const&,unsigned_int_const&,unsigned_int_const&>
          (vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
           *this,undefined8 *param_1,undefined8 *param_2,long *param_3,undefined4 *param_4,
          undefined4 *param_5)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  __split_buffer<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>&>
  a_Stack_80 [16];
  undefined4 *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar3 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x3333333333333333;
  uVar1 = lVar3 + 1;
  if (uVar1 < 0x666666666666667) {
    lVar6 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar5 = 0x666666666666666;
    if (((ulong)(lVar6 * -0x3333333333333333) < 0x333333333333333) &&
       (uVar4 = lVar6 * -0x6666666666666666, uVar5 = uVar1, uVar1 <= uVar4)) {
      uVar5 = uVar4;
    }
    __split_buffer<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>&>
    ::__split_buffer(a_Stack_80,uVar5,lVar3,this + 0x10);
    allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>::
    construct<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,android::hardware::EventFlag*&,std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>,android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>const&,unsigned_int_const&,unsigned_int_const&>
              (this + 0x10,local_70,param_1,param_2,param_3,param_4,param_5);
    local_70 = local_70 + 10;
    __swap_out_circular_buffer(this,(undefined8 *)a_Stack_80);
    __split_buffer<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>&>
    ::~__split_buffer(a_Stack_80);
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
    std::__vector_base_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109a74  std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>::construct<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,android::hardware::EventFlag*&,std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>,android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>const&,unsigned_int_const&,unsigned_int_const&>  size=168

/* void 
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>::construct<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,
   android::hardware::EventFlag*&,
   std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>,
   std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1> > >,
   android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient> const&, unsigned int const&,
   unsigned int const&>(vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo*,
   android::hardware::EventFlag*&,
   std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>,
   std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1> > >&&,
   android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient> const&, unsigned int const&,
   unsigned int const&) */

void __thiscall
std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>::
construct<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,android::hardware::EventFlag*&,std::unique_ptr<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>,std::default_delete<android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>>>,android::sp<vendor::oculus::hardware::sensors::V1_0::ISensorClient>const&,unsigned_int_const&,unsigned_int_const&>
          (undefined8 param_1_00,undefined4 *param_2,undefined8 *param_3,undefined8 *param_4,
          long *param_5,undefined4 *param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  uVar6 = *param_3;
  uVar7 = *param_4;
  *param_4 = 0;
  plVar5 = (long *)*param_5;
  if (plVar5 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar5 + *(long *)(*plVar5 + -0x18)));
  }
  uVar1 = *param_6;
  uVar2 = *param_7;
  *(undefined8 *)(param_2 + 2) = uVar6;
  *(undefined8 *)(param_2 + 4) = uVar7;
  *(long **)(param_2 + 6) = plVar5;
  *param_2 = 1;
  param_2[8] = uVar1;
  param_2[9] = uVar2;
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109b1c  std::__split_buffer<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>&>::__split_buffer  size=116

/* std::__split_buffer<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>&>::__split_buffer(unsigned
   long, unsigned long,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>&) */

void __thiscall
std::
__split_buffer<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>&>
::__split_buffer(__split_buffer<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>&>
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


// ==== 00109b90  std::vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>::__swap_out_circular_buffer  size=152

/* std::vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>
   >::__swap_out_circular_buffer(std::__split_buffer<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>&>&) */

void __thiscall
std::
vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
::__swap_out_circular_buffer
          (vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>>
           *this,undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)this;
  puVar3 = *(undefined4 **)(this + 8);
  if (puVar3 == puVar4) {
    lVar1 = param_1[1];
  }
  else {
    lVar1 = param_1[1];
    do {
      puVar3 = puVar3 + -10;
      vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::ClientInfo
                ((ClientInfo *)(lVar1 + -0x28),puVar3);
      lVar1 = param_1[1] + -0x28;
      param_1[1] = lVar1;
    } while (puVar4 != puVar3);
    puVar4 = *(undefined4 **)this;
  }
  *(long *)this = lVar1;
  param_1[1] = puVar4;
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar2;
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar2;
  *param_1 = param_1[1];
  return;
}


// ==== 00109c28  std::__split_buffer<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>&>::~__split_buffer  size=80

/* std::__split_buffer<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>&>::~__split_buffer()
    */

void __thiscall
std::
__split_buffer<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>&>
::~__split_buffer(__split_buffer<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo>&>
                  *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(ClientInfo **)(this + 0x10) = (ClientInfo *)(lVar2 + -0x28);
    vendor::oculus::hardware::sensors::V1_0::implementation::Iad::ClientInfo::~ClientInfo
              ((ClientInfo *)(lVar2 + -0x28));
    lVar2 = *(long *)(this + 0x10);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00109c78  std::__function::__base<void()>::~__base  size=4

/* std::__function::__base<void ()>::~__base() */

void __thiscall std::__function::__base<void()>::~__base(void)

{
  return;
}


// ==== 00109c7c  std::__function::__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0>,void()>::~__func  size=4

/* std::__function::__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void
   (float)> const&)::$_0,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void
   (float)> const&)::$_0>, void ()>::~__func() */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0>,void()>
::~__func(__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::__0,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::__0>,void()>
          *this)

{
  (*(code *)PTR_operator_delete_0010df18)();
  return;
}


// ==== 00109c80  std::__function::__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>::__clone  size=68

/* std::__function::__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,
   void (float)>,
   std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,
   void (float)> >, void (float)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>
::__clone(__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>
          *this)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)operator_new(0x20);
  *plVar1 = (long)(PTR_vtable_0010de28 + 0x10);
  lVar3 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x18);
  plVar1[2] = *(long *)(this + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00109cc4  std::__function::__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>::__clone  size=36

/* std::__function::__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,
   void (float)>,
   std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,
   void (float)> >, void (float)>::__clone(std::__function::__base<void (float)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>
::__clone(__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = PTR_vtable_0010de28 + 0x10;
  uVar2 = *(undefined8 *)(this + 0x10);
  uVar1 = *(undefined8 *)(this + 8);
  param_1[3] = *(undefined8 *)(this + 0x18);
  param_1[2] = uVar2;
  param_1[1] = uVar1;
  return;
}


// ==== 00109ce8  std::__function::__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>::destroy  size=4

/* std::__function::__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,
   void (float)>,
   std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,
   void (float)> >, void (float)>::destroy() */

void std::__function::
     __func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>
     ::destroy(void)

{
  return;
}


// ==== 00109cec  std::__function::__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>::destroy_deallocate  size=4

/* std::__function::__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,
   void (float)>,
   std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,
   void (float)> >, void (float)>::destroy_deallocate() */

void __thiscall
std::__function::
__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>
::destroy_deallocate
          (__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>
           *this)

{
  (*(code *)PTR_operator_delete_0010df18)();
  return;
}


// ==== 00109cf0  std::__function::__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>::operator()  size=32

/* std::__function::__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,
   void (float)>,
   std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,
   void (float)> >, void (float)>::TEMPNAMEPLACEHOLDERVALUE(float&&) */

void __thiscall
std::__function::
__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>
::operator()(__func<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>,std::allocator<OVR::OS::BindReceiver<vendor::oculus::hardware::sensors::V1_0::implementation::Iad,void(float)>>,void(float)>
             *this,undefined4 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(this + 0x10);
  if ((*(ulong *)(this + 0x18) & 1) != 0) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(this + 8) + ((long)*(ulong *)(this + 0x18) >> 1)));
  }
                    /* WARNING: Could not recover jumptable at 0x00109d0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*param_1);
  return;
}


// ==== 00109d10  android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::MemTransaction::copyTo  size=196

/* android::hardware::MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,
   (android::hardware::MQFlavor)1>::MemTransaction::copyTo(vendor::oculus::hardware::sensors::V1_0::IadData
   const*, unsigned long, unsigned long) */

undefined8 __thiscall
android::hardware::
MessageQueue<vendor::oculus::hardware::sensors::V1_0::IadData,(android::hardware::MQFlavor)1>::
MemTransaction::copyTo(MemTransaction *this,void *param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  void *__dest;
  ulong uVar2;
  void *__dest_00;
  ulong uVar3;
  
  if ((param_1 == (void *)0x0) ||
     (uVar2 = *(ulong *)(this + 8), *(long *)(this + 0x18) + uVar2 < param_3 + param_2)) {
    return 0;
  }
  uVar3 = uVar2 - param_2;
  if (uVar2 < param_2 || uVar3 == 0) {
    uVar3 = 0;
  }
  else {
    if (param_3 <= uVar3) {
      uVar3 = param_3;
    }
    param_3 = param_3 - uVar3;
    if (uVar3 != 0) {
      __dest = (void *)(*(long *)this + param_2 * 4);
      goto joined_r0x00109d84;
    }
  }
  __dest = (void *)0x0;
joined_r0x00109d84:
  if (param_3 == 0) {
    __dest_00 = (void *)0x0;
  }
  else {
    lVar1 = 0;
    if (uVar2 <= param_2) {
      lVar1 = param_2 - uVar2;
    }
    __dest_00 = (void *)(*(long *)(this + 0x10) + lVar1 * 4);
  }
  if (uVar3 != 0) {
    memcpy(__dest,param_1,uVar3 << 2);
  }
  if (param_3 != 0) {
    memcpy(__dest_00,(void *)((long)param_1 + uVar3 * 4),param_3 << 2);
  }
  return 1;
}


// ==== 00109dd4  std::vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>>::__push_back_slow_path<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>  size=284

/* void std::vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>
   >::__push_back_slow_path<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>(vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState&&)
    */

void __thiscall
std::
vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>>
::__push_back_slow_path<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>
          (vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>>
           *this,undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  void *local_58;
  vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>>
  *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3e != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_00109eec;
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 2) < 0x1fffffffffffffff) {
    uVar3 = lVar2 >> 1;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 != 0) {
      if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_00109e58;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x3fffffffffffffff;
LAB_00109e58:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 2);
  }
  local_68 = (undefined4 *)((long)local_70 + lVar4 * 4);
  local_58 = (void *)((long)local_70 + uVar5 * 4);
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 4U >> 2 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00109eec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109ef0  std::vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>>::__swap_out_circular_buffer  size=120

/* std::vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>
   >::__swap_out_circular_buffer(std::__split_buffer<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>&>&) */

void __thiscall
std::
vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>>
::__swap_out_circular_buffer
          (vector<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::Iad::StreamState>>
           *this,undefined8 *param_1)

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


// ==== 00109f68  _GLOBAL__sub_I_Iad.cpp  size=72

void _GLOBAL__sub_I_Iad_cpp(void)

{
  DAT_0010f1d8 = 1;
  DAT_0010f1e0 = 0;
  DAT_0010f1d0 = 1;
  DAT_0010f1e0 = std::chrono::steady_clock::now();
  DAT_0010f1d0 = 1;
  return;
}


// ==== 00109fb0  vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable  size=316

/* vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void
   (float)> const&) */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable
          (IadSensorHandler *this,long *param_1)

{
  long lVar1;
  PeriodicTask *this_00;
  code *pcVar2;
  byte local_98;
  undefined7 uStack_97;
  char cStack_90;
  undefined2 local_8f;
  undefined5 uStack_8d;
  void *local_88;
  undefined **local_80;
  IadSensorHandler *local_78;
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  if (*(long *)(this + 0x30) != 0) {
    OVR::OS::PeriodicTask::restart<long_long,std::ratio<1l,1000000l>>
              (*(PeriodicTask **)(this + 8),*(undefined8 *)*(PeriodicTask **)(this + 8),1);
    goto LAB_0010a0b8;
  }
  std::function<void(float)>::operator=((function<void(float)> *)(this + 0x10),param_1);
  this_00 = (PeriodicTask *)operator_new(0xc0);
  uStack_8d = 0;
  local_98 = 0x12;
  local_8f = 0x72;
  local_88 = (void *)0x0;
  local_80 = &PTR____base_0010db60;
  uStack_97 = (undefined7)s_IadReader_00105a47._0_8_;
  cStack_90 = SUB81(s_IadReader_00105a47._0_8_,7);
  local_78 = this;
  local_60 = &local_80;
  OVR::OS::PeriodicTask::PeriodicTask<long_long,std::ratio<1l,1000l>>
            (this_00,100,(undefined8 *)&local_98,(long)&local_80);
  if (&local_80 == local_60) {
    pcVar2 = (code *)(*local_60)[4];
LAB_0010a08c:
    (*pcVar2)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_60)[5];
    goto LAB_0010a08c;
  }
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  std::unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>>::reset
            ((unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>> *)
             (this + 8),this_00);
  OVR::OS::PeriodicTask::start(*(PeriodicTask **)(this + 8),1);
LAB_0010a0b8:
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a0ec  std::function<void(float)>::operator=  size=144

/* std::function<void (float)>::TEMPNAMEPLACEHOLDERVALUE(std::function<void (float)> const&) */

function<void(float)> * __thiscall
std::function<void(float)>::operator=(function<void(float)> *this,long *param_1)

{
  long lVar1;
  code *pcVar2;
  __value_func<void(float)> a_Stack_70 [32];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __function::__value_func<void(float)>::__value_func(a_Stack_70,param_1);
  __function::__value_func<void(float)>::swap(a_Stack_70,(__value_func<void(float)> *)this);
  if (a_Stack_70 == (__value_func<void(float)> *)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0010a150;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_0010a150:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a17c  OVR::OS::PeriodicTask::start  size=248

/* OVR::OS::PeriodicTask::start(bool) */

void __thiscall OVR::OS::PeriodicTask::start(PeriodicTask *this,byte param_1)

{
  long lVar1;
  int iVar2;
  __thread_struct *this_00;
  undefined8 *__arg;
  pthread_t local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  if (this[0x58] != (PeriodicTask)0x0) {
LAB_0010a234:
    std::mutex::unlock();
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  this[0x58] = (PeriodicTask)0x1;
  this[0x59] = (PeriodicTask)(param_1 & 1);
  this_00 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_00);
  __arg = (undefined8 *)operator_new(0x20);
  *__arg = this_00;
  __arg[2] = 0;
  __arg[1] = threadLoop;
  __arg[3] = this;
  iVar2 = pthread_create(&local_40,(pthread_attr_t *)0x0,
                         (__start_routine *)
                         PTR___thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::PeriodicTask::*)(),OVR::OS::PeriodicTask*>>_0010de40
                         ,__arg);
  if (iVar2 == 0) {
    if (*(long *)(this + 0x50) == 0) {
      *(pthread_t *)(this + 0x50) = local_40;
      local_40 = 0;
      std::thread::~thread((thread *)&local_40);
      goto LAB_0010a234;
    }
  }
  else {
    std::__throw_system_error(iVar2,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 0010a274  vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::disable  size=128

/* vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::disable() */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::disable
          (IadSensorHandler *this)

{
  IadSensorHandler *pIVar1;
  code *pcVar2;
  
  std::mutex::lock();
  pIVar1 = *(IadSensorHandler **)(this + 0x30);
  if (pIVar1 == (IadSensorHandler *)0x0) {
    __android_log_print(6,"libiad","IAD polling already disabled");
  }
  else {
    *(undefined8 *)(this + 0x30) = 0;
    if (this + 0x10 == pIVar1) {
      pcVar2 = *(code **)(*(long *)pIVar1 + 0x20);
    }
    else {
      pcVar2 = *(code **)(*(long *)pIVar1 + 0x28);
    }
    (*pcVar2)();
    std::unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>>::reset
              ((unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>> *)
               (this + 8),0);
  }
  std::mutex::unlock();
  return;
}


// ==== 0010a2f4  vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::getIadFromSystemProperty  size=300

/* vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::getIadFromSystemProperty()
   const */

ulong vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::
      getIadFromSystemProperty(void)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  ulong local_80 [2];
  void *local_70;
  string local_68;
  undefined7 uStack_67;
  char cStack_60;
  undefined7 uStack_5f;
  undefined4 uStack_58;
  undefined4 uStack_54;
  string local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_68 = (string)0x26;
  uStack_5f = (undefined7)s_vendor_ovr_mock_iad_0010570f._8_8_;
  uStack_58 = CONCAT31(0x646169,SUB81(s_vendor_ovr_mock_iad_0010570f._8_8_,7));
  uStack_67 = (undefined7)s_vendor_ovr_mock_iad_0010570f._0_8_;
  cStack_60 = SUB81(s_vendor_ovr_mock_iad_0010570f._0_8_,7);
  uStack_54 = 0;
  local_80[1] = 0;
  local_70 = (void *)0x0;
  local_80[0] = 0;
  android::base::GetProperty(&local_68,(string *)local_80);
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68 & 1) != 0) {
    operator_delete((void *)CONCAT44(uStack_54,uStack_58));
  }
  uVar3 = (ulong)((byte)local_50[0] >> 1);
  if (((byte)local_50[0] & 1) != 0) {
    uVar3 = local_48;
  }
  if ((uVar3 == 0) &&
     (iVar2 = std::string::compare((ulong)local_50,0,(char *)0xffffffffffffffff,0x105a9a),
     iVar2 == 0)) {
    uVar5 = 0;
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar5 = std::stof(local_50,(ulong *)0x0);
    uVar4 = uVar5 & 0xffffff00;
    uVar5 = uVar5 & 0xff;
    uVar3 = 0x100000000;
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3 | (uVar4 | uVar5);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a420  vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::debug  size=312

/* vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::debug(int) */

int __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::debug
          (IadSensorHandler *this,int param_1)

{
  IadSensorHandler IVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  
  std::mutex::lock();
  fVar6 = *(float *)(this + 0x68);
  IVar1 = this[0x6c];
  fVar5 = (float)(**(code **)(*(long *)this + 0x28))(this);
  uVar3 = getIadFromSystemProperty();
  uVar4 = (**(code **)(*(long *)this + 0x20))(this);
  std::mutex::unlock();
  dprintf(param_1,"Sensor info:\n");
  if (IVar1 == (IadSensorHandler)0x0) {
    dprintf(param_1,"  Currently reporting IAD: null\n");
  }
  else {
    dprintf(param_1,"  Currently reporting IAD: %f\n",(double)fVar6);
  }
  if ((uVar3 >> 0x20 & 0xff) == 0) {
    dprintf(param_1,"  IAD mocked: no\n");
  }
  else {
    dprintf(param_1,"  IAD mocked: %f\n",(double)(float)uVar3);
  }
  if ((uVar4 >> 0x20 & 0xff) == 0) {
    dprintf(param_1,"  current IAD (from sensor): null\n");
  }
  else {
    dprintf(param_1,"  current IAD (from sensor): %f\n",(double)(float)uVar4);
  }
  iVar2 = dprintf(param_1,"  default IAD: %f\n",(double)fVar5);
  return iVar2;
}


// ==== 0010a558  vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::updateCurrentIad  size=408

/* vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::updateCurrentIad(float)
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::updateCurrentIad
          (float param_1,IadSensorHandler *this)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  double dVar5;
  timespec local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (this[0x6c] == (IadSensorHandler)0x0) {
    *(float *)(this + 0x68) = param_1;
    this[0x6c] = (IadSensorHandler)0x1;
  }
  else {
    if (ABS(param_1 - *(float *)(this + 0x68)) <= DAT_00105abc) goto LAB_0010a630;
    *(float *)(this + 0x68) = param_1;
  }
  iVar2 = clock_gettime(7,&local_38);
  if (iVar2 == 0) {
    dVar5 = (double)(ulong)(local_38.tv_nsec + local_38.tv_sec * 1000000000) * DAT_00105ac0;
  }
  else {
    piVar3 = (int *)__errno();
    pcVar4 = strerror(*piVar3);
    __android_log_print(6,"libiad","error getting time: %s",pcVar4);
    dVar5 = 0.0;
  }
  *(double *)(this + 0x70) = dVar5;
  if (this[0x78] == (IadSensorHandler)0x0) {
    this[0x78] = (IadSensorHandler)0x1;
    OVR::OS::PeriodicTask::restart<long_long,std::ratio<1l,1000l>>
              (*(PeriodicTask **)(this + 8),0xe,0);
  }
LAB_0010a630:
  if (this[0x78] != (IadSensorHandler)0x0) {
    iVar2 = clock_gettime(7,&local_38);
    if (iVar2 == 0) {
      dVar5 = (double)(ulong)(local_38.tv_nsec + local_38.tv_sec * 1000000000) * DAT_00105ac0;
    }
    else {
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"libiad","error getting time: %s",pcVar4);
      dVar5 = 0.0;
    }
    if (3.0 < dVar5 - *(double *)(this + 0x70)) {
      this[0x78] = (IadSensorHandler)0x0;
      OVR::OS::PeriodicTask::restart<long_long,std::ratio<1l,1000l>>
                (*(PeriodicTask **)(this + 8),100,0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this[0x78] == (IadSensorHandler)0x0);
}


// ==== 0010a6f0  OVR::OS::PeriodicTask::restart<long_long,std::ratio<1l,1000l>>  size=280

/* void OVR::OS::PeriodicTask::restart<long long, std::ratio<1l, 1000l> >(std::chrono::duration<long
   long, std::ratio<1l, 1000l> >, bool) */

void __thiscall
OVR::OS::PeriodicTask::restart<long_long,std::ratio<1l,1000l>>
          (PeriodicTask *this,long param_1,byte param_2)

{
  long lVar1;
  int iVar2;
  __thread_struct *this_00;
  undefined8 *__arg;
  pthread_t local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  *(long *)this = param_1 * 1000;
  this[0x59] = (PeriodicTask)(param_2 & 1);
  if (this[0x58] != (PeriodicTask)0x0) {
    std::condition_variable::notify_one();
LAB_0010a7c4:
    std::mutex::unlock();
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  this[0x58] = (PeriodicTask)0x1;
  this_00 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_00);
  __arg = (undefined8 *)operator_new(0x20);
  *__arg = this_00;
  __arg[2] = 0;
  __arg[1] = threadLoop;
  __arg[3] = this;
  iVar2 = pthread_create(&local_50,(pthread_attr_t *)0x0,
                         (__start_routine *)
                         PTR___thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::PeriodicTask::*)(),OVR::OS::PeriodicTask*>>_0010de40
                         ,__arg);
  if (iVar2 == 0) {
    if (*(long *)(this + 0x50) == 0) {
      *(pthread_t *)(this + 0x50) = local_50;
      local_50 = 0;
      std::thread::~thread((thread *)&local_50);
      goto LAB_0010a7c4;
    }
  }
  else {
    std::__throw_system_error(iVar2,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 0010a808  vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::~IadSensorHandler  size=100

/* vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::~IadSensorHandler() */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::~IadSensorHandler
          (IadSensorHandler *this)

{
  IadSensorHandler *pIVar1;
  code *pcVar2;
  
  *(undefined **)this = PTR_vtable_0010de48 + 0x10;
  std::mutex::~mutex((mutex *)(this + 0x40));
  pIVar1 = *(IadSensorHandler **)(this + 0x30);
  if (this + 0x10 == pIVar1) {
    pcVar2 = *(code **)(*(long *)pIVar1 + 0x20);
  }
  else {
    if (pIVar1 == (IadSensorHandler *)0x0) goto LAB_0010a858;
    pcVar2 = *(code **)(*(long *)pIVar1 + 0x28);
  }
  (*pcVar2)();
LAB_0010a858:
  std::unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>>::reset
            ((unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>> *)
             (this + 8),0);
  return;
}


// ==== 0010a86c  OVR::OS::PeriodicTask::restart<long_long,std::ratio<1l,1000000l>>  size=272

/* void OVR::OS::PeriodicTask::restart<long long, std::ratio<1l, 1000000l>
   >(std::chrono::duration<long long, std::ratio<1l, 1000000l> >, bool) */

void __thiscall
OVR::OS::PeriodicTask::restart<long_long,std::ratio<1l,1000000l>>
          (PeriodicTask *this,undefined8 param_1,byte param_2)

{
  long lVar1;
  int iVar2;
  __thread_struct *this_00;
  undefined8 *__arg;
  pthread_t local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  *(undefined8 *)this = param_1;
  this[0x59] = (PeriodicTask)(param_2 & 1);
  if (this[0x58] != (PeriodicTask)0x0) {
    std::condition_variable::notify_one();
LAB_0010a938:
    std::mutex::unlock();
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  this[0x58] = (PeriodicTask)0x1;
  this_00 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_00);
  __arg = (undefined8 *)operator_new(0x20);
  *__arg = this_00;
  __arg[2] = 0;
  __arg[1] = threadLoop;
  __arg[3] = this;
  iVar2 = pthread_create(&local_50,(pthread_attr_t *)0x0,
                         (__start_routine *)
                         PTR___thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::PeriodicTask::*)(),OVR::OS::PeriodicTask*>>_0010de40
                         ,__arg);
  if (iVar2 == 0) {
    if (*(long *)(this + 0x50) == 0) {
      *(pthread_t *)(this + 0x50) = local_50;
      local_50 = 0;
      std::thread::~thread((thread *)&local_50);
      goto LAB_0010a938;
    }
  }
  else {
    std::__throw_system_error(iVar2,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 0010a97c  OVR::OS::PeriodicTask::threadLoop  size=404

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::OS::PeriodicTask::threadLoop() */

void __thiscall OVR::OS::PeriodicTask::threadLoop(PeriodicTask *this)

{
  PeriodicTask PVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  PeriodicTask *pPVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 extraout_d0;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 extraout_var;
  PeriodicTask *local_68;
  char local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (((byte)this[8] & 1) == 0) {
    pPVar9 = this + 9;
    uVar10 = (ulong)((byte)this[8] >> 1);
  }
  else {
    uVar10 = *(ulong *)(this + 0x10);
    pPVar9 = *(PeriodicTask **)(this + 0x18);
  }
  OVR::OS::Thread::setName(this + 0x50,pPVar9,uVar10);
  local_68 = this + 0x8c;
  local_60 = '\x01';
  std::mutex::lock();
  uVar8 = _UNK_00105648;
  uVar7 = _DAT_00105640;
  uVar6 = _UNK_00105638;
  uVar5 = _DAT_00105630;
LAB_0010aa04:
  do {
    PVar1 = this[0x59];
    this[0x59] = (PeriodicTask)0x1;
    if (PVar1 == (PeriodicTask)0x0) {
      if (this[0x58] == (PeriodicTask)0x0) {
        this[0x59] = (PeriodicTask)0x0;
        goto LAB_0010aacc;
      }
      if (0 < *(long *)this) {
        std::chrono::steady_clock::now();
        uVar10 = std::chrono::system_clock::now();
        uVar11 = *(ulong *)this;
        auVar13 = __floatditf(uVar11);
        auVar3._8_8_ = uVar6;
        auVar3._0_8_ = uVar5;
        auVar14 = __multf3(auVar13,auVar3);
        auVar13._8_8_ = uVar8;
        auVar13._0_8_ = uVar7;
        __subtf3(auVar13,auVar14);
        auVar13 = __floatditf(uVar10);
        auVar4._8_8_ = uVar6;
        auVar4._0_8_ = uVar5;
        auVar13 = __multf3(auVar13,auVar4);
        auVar14._8_8_ = extraout_var;
        auVar14._0_8_ = extraout_d0;
        lVar12 = (uVar11 + uVar10) * 1000;
        uVar10 = __eqtf2(auVar13,auVar14);
        if (-1 < (int)uVar10) {
          lVar12 = 0x7fffffffffffffff;
        }
        std::condition_variable::__do_timed_wait(this + 0x5c,&local_68,lVar12);
        std::chrono::steady_clock::now();
        goto LAB_0010aa04;
      }
      this[0x59] = (PeriodicTask)0x1;
    }
    this[0x59] = (PeriodicTask)0x0;
    if (this[0x58] == (PeriodicTask)0x0) {
LAB_0010aacc:
      if (local_60 != '\0') {
        std::mutex::unlock();
      }
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_68);
    if (*(long **)(this + 0x40) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(**(long **)(this + 0x40) + 0x30))();
    std::unique_lock<std::mutex>::lock((unique_lock<std::mutex> *)&local_68);
  } while( true );
}


// ==== 0010ab10  std::unique_lock<std::mutex>::unlock  size=64

/* std::unique_lock<std::mutex>::unlock() */

undefined8 __thiscall std::unique_lock<std::mutex>::unlock(unique_lock<std::mutex> *this)

{
  undefined8 uVar1;
  long *plVar2;
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this_00;
  pthread_key_t *ppVar3;
  void *__pointer;
  code *pcVar4;
  
  if (this[8] != (unique_lock<std::mutex>)0x0) {
    uVar1 = std::mutex::unlock();
    this[8] = (unique_lock<std::mutex>)0x0;
    return uVar1;
  }
  plVar2 = (long *)std::__throw_system_error(1,"unique_lock::unlock: not locked");
  if (*plVar2 == 0) {
    std::__throw_system_error(1,"unique_lock::lock: references null mutex");
  }
  else if ((char)plVar2[1] == '\0') {
    uVar1 = std::mutex::lock();
    *(undefined1 *)(plVar2 + 1) = 1;
    return uVar1;
  }
  this_00 = (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *)
            std::__throw_system_error(0x23,"unique_lock::lock: already locked");
  ppVar3 = (pthread_key_t *)std::__thread_local_data();
  __pointer = *(void **)this_00;
  *(undefined8 *)this_00 = 0;
  pthread_setspecific(*ppVar3,__pointer);
  pcVar4 = *(code **)(this_00 + 8);
  if ((*(ulong *)(this_00 + 0x10) & 1) != 0) {
    pcVar4 = *(code **)(pcVar4 + *(long *)(*(long *)(this_00 + 0x18) +
                                          ((long)*(ulong *)(this_00 + 0x10) >> 1)));
  }
  (*pcVar4)();
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(this_00,0);
  operator_delete(this_00);
  return 0;
}


// ==== 0010ab50  std::unique_lock<std::mutex>::lock  size=88

/* std::unique_lock<std::mutex>::lock() */

undefined8 __thiscall std::unique_lock<std::mutex>::lock(unique_lock<std::mutex> *this)

{
  undefined8 uVar1;
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this_00;
  pthread_key_t *ppVar2;
  void *__pointer;
  code *pcVar3;
  
  if (*(long *)this == 0) {
    std::__throw_system_error(1,"unique_lock::lock: references null mutex");
  }
  else if (this[8] == (unique_lock<std::mutex>)0x0) {
    uVar1 = std::mutex::lock();
    this[8] = (unique_lock<std::mutex>)0x1;
    return uVar1;
  }
  this_00 = (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *)
            std::__throw_system_error(0x23,"unique_lock::lock: already locked");
  ppVar2 = (pthread_key_t *)std::__thread_local_data();
  __pointer = *(void **)this_00;
  *(undefined8 *)this_00 = 0;
  pthread_setspecific(*ppVar2,__pointer);
  pcVar3 = *(code **)(this_00 + 8);
  if ((*(ulong *)(this_00 + 0x10) & 1) != 0) {
    pcVar3 = *(code **)(pcVar3 + *(long *)(*(long *)(this_00 + 0x18) +
                                          ((long)*(ulong *)(this_00 + 0x10) >> 1)));
  }
  (*pcVar3)();
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(this_00,0);
  operator_delete(this_00);
  return 0;
}


// ==== 0010aba8  std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::PeriodicTask::*)(),OVR::OS::PeriodicTask*>>  size=100

/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, void (OVR::OS::PeriodicTask::*)(),
   OVR::OS::PeriodicTask*> >(void*) */

undefined8
std::
__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::PeriodicTask::*)(),OVR::OS::PeriodicTask*>>
          (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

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
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(param_1,0);
  operator_delete(param_1);
  return 0;
}


// ==== 0010ac0c  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset  size=60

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


// ==== 0010ac48  std::unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>>::reset  size=60

/* std::unique_ptr<OVR::OS::PeriodicTask, std::default_delete<OVR::OS::PeriodicTask>
   >::reset(OVR::OS::PeriodicTask*) */

void __thiscall
std::unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>>::reset
          (unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>> *this,
          undefined8 param_1)

{
  PeriodicTask *this_00;
  
  this_00 = *(PeriodicTask **)this;
  *(undefined8 *)this = param_1;
  if (this_00 != (PeriodicTask *)0x0) {
    OVR::OS::PeriodicTask::~PeriodicTask(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0010ac84  OVR::OS::PeriodicTask::~PeriodicTask  size=124

/* OVR::OS::PeriodicTask::~PeriodicTask() */

void __thiscall OVR::OS::PeriodicTask::~PeriodicTask(PeriodicTask *this)

{
  PeriodicTask *pPVar1;
  code *pcVar2;
  
  stop(this);
  std::mutex::~mutex((mutex *)(this + 0x8c));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x5c));
  std::thread::~thread((thread *)(this + 0x50));
  pPVar1 = *(PeriodicTask **)(this + 0x40);
  if (this + 0x20 == pPVar1) {
    pcVar2 = *(code **)(*(long *)pPVar1 + 0x20);
  }
  else {
    if (pPVar1 == (PeriodicTask *)0x0) goto LAB_0010acdc;
    pcVar2 = *(code **)(*(long *)pPVar1 + 0x28);
  }
  (*pcVar2)();
LAB_0010acdc:
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x18));
  return;
}


// ==== 0010ad00  OVR::OS::PeriodicTask::stop  size=160

/* OVR::OS::PeriodicTask::stop() */

void __thiscall OVR::OS::PeriodicTask::stop(PeriodicTask *this)

{
  long lVar1;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = 0;
  std::mutex::lock();
  if (this[0x58] == (PeriodicTask)0x0) {
    std::mutex::unlock();
  }
  else {
    local_40 = *(undefined8 *)(this + 0x50);
    this[0x58] = (PeriodicTask)0x0;
    *(undefined8 *)(this + 0x50) = 0;
    std::condition_variable::notify_one();
    std::mutex::unlock();
    std::thread::join();
  }
  std::thread::~thread((thread *)&local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ada0  std::__function::__value_func<void(float)>::__value_func  size=104

/* std::__function::__value_func<void (float)>::__value_func(std::__function::__value_func<void
   (float)> const&) */

void __thiscall
std::__function::__value_func<void(float)>::__value_func
          (__value_func<void(float)> *this,long *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[4];
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    if (param_1 == plVar2) {
      *(__value_func<void(float)> **)(this + 0x20) = this;
                    /* WARNING: Could not recover jumptable at 0x0010ae04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1[4] + 0x18))((long *)param_1[4],this);
      return;
    }
    uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2);
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}


// ==== 0010ae08  std::__function::__value_func<void(float)>::swap  size=352

/* std::__function::__value_func<void (float)>::swap(std::__function::__value_func<void (float)>&)
    */

void __thiscall
std::__function::__value_func<void(float)>::swap
          (__value_func<void(float)> *this,__value_func<void(float)> *param_1)

{
  long lVar1;
  __value_func<void(float)> *p_Var2;
  __value_func<void(float)> *p_Var3;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 != this) {
    p_Var2 = *(__value_func<void(float)> **)(this + 0x20);
    if (p_Var2 == this) {
      if (*(__value_func<void(float)> **)(param_1 + 0x20) == param_1) {
        (**(code **)(*(long *)p_Var2 + 0x18))(p_Var2,local_60);
        (**(code **)(**(long **)(this + 0x20) + 0x20))();
        *(undefined8 *)(this + 0x20) = 0;
        (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(long **)(param_1 + 0x20),this);
        (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(__value_func<void(float)> **)(this + 0x20) = this;
        (**(code **)(local_60[0] + 0x18))(local_60,param_1);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
        (**(code **)(*(long *)p_Var2 + 0x18))(p_Var2,param_1);
        (**(code **)(**(long **)(this + 0x20) + 0x20))();
        *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
      }
      *(__value_func<void(float)> **)(param_1 + 0x20) = param_1;
    }
    else {
      p_Var3 = *(__value_func<void(float)> **)(param_1 + 0x20);
      if (param_1 == p_Var3) {
        (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3,this);
        (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
        *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x20);
        *(__value_func<void(float)> **)(this + 0x20) = this;
      }
      else {
        *(__value_func<void(float)> **)(this + 0x20) = p_Var3;
        *(__value_func<void(float)> **)(param_1 + 0x20) = p_Var2;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010af68  OVR::OS::PeriodicTask::PeriodicTask<long_long,std::ratio<1l,1000l>>  size=160

/* OVR::OS::PeriodicTask::PeriodicTask<long long, std::ratio<1l, 1000l> >(std::chrono::duration<long
   long, std::ratio<1l, 1000l> >, std::string, std::function<void ()>) */

void __thiscall
OVR::OS::PeriodicTask::PeriodicTask<long_long,std::ratio<1l,1000l>>
          (PeriodicTask *this,long param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *(long *)this = param_1 * 1000;
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined8 *)(this + 0x18) = param_2[2];
  *(undefined8 *)(this + 0x10) = uVar3;
  *(undefined8 *)(this + 8) = uVar2;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  lVar1 = *(long *)(param_3 + 0x20);
  if (lVar1 == 0) {
    *(undefined8 *)(this + 0x40) = 0;
  }
  else if (param_3 == lVar1) {
    *(PeriodicTask **)(this + 0x40) = this + 0x20;
    (**(code **)(**(long **)(param_3 + 0x20) + 0x18))();
  }
  else {
    *(long *)(this + 0x40) = lVar1;
    *(undefined8 *)(param_3 + 0x20) = 0;
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined2 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 100) = 0;
  *(undefined8 *)(this + 0x5c) = 0;
  *(undefined8 *)(this + 0x74) = 0;
  *(undefined8 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 0x84) = 0;
  *(undefined8 *)(this + 0x7c) = 0;
  *(undefined8 *)(this + 0x94) = 0;
  *(undefined8 *)(this + 0x8c) = 0;
  *(undefined8 *)(this + 0xa4) = 0;
  *(undefined8 *)(this + 0x9c) = 0;
  *(undefined8 *)(this + 0xac) = 0;
  return;
}


// ==== 0010b008  std::__function::__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0>,void()>::__clone  size=56

/* std::__function::__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void
   (float)> const&)::$_0,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void
   (float)> const&)::$_0>, void ()>::__clone() const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0>,void()>
::__clone(__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::__0,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::__0>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0010db60;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010b040  std::__function::__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0>,void()>::__clone  size=24

/* std::__function::__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void
   (float)> const&)::$_0,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void
   (float)> const&)::$_0>, void ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0>,void()>
::__clone(__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::__0,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::__0>,void()>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_0010db60;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010b058  std::__function::__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0>,void()>::operator()  size=232

/* std::__function::__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void
   (float)> const&)::$_0,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void
   (float)> const&)::$_0>, void ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::$_0>,void()>
::operator()(__func<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::__0,std::allocator<vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::enable(std::function<void(float)>const&)::__0>,void()>
             *this)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar4 = *(long **)(this + 8);
  std::mutex::lock();
  if (plVar4[6] != 0) {
    uVar2 = vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::
            getIadFromSystemProperty();
    uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
    if (((uVar2 & 0xff00000000) != 0) || (uVar2 = uVar3, (uVar3 & 0xff00000000) != 0)) {
      (**(code **)(*plVar4 + 0x30))((int)uVar2,plVar4);
    }
    if (*(char *)((long)plVar4 + 0x6c) == '\0') {
      local_3c = (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    else {
      local_3c = (undefined4)plVar4[0xd];
    }
    plVar4 = (long *)plVar4[6];
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_function_call();
    }
    (**(code **)(*plVar4 + 0x30))(plVar4,&local_3c);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b140  OVR::OS::createEventFlagHandle  size=280

/* OVR::OS::createEventFlagHandle(std::string const&) */

void __thiscall OVR::OS::createEventFlagHandle(hidl_handle *param_1,OS *this)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  int *piVar4;
  char *pcVar5;
  OS *pOVar6;
  hidl_handle ahStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = native_handle_create(1,0);
  if (lVar2 == 0) {
    __android_log_print(6,"libeventflaghelper","Failed to create handle");
  }
  else {
    pOVar6 = *(OS **)(this + 0x10);
    if (((byte)*this & 1) == 0) {
      pOVar6 = this + 1;
    }
    uVar3 = ashmem_create_region(pOVar6,4);
    if (-1 < (int)uVar3) {
      ashmem_set_prot_region(uVar3,3);
      *(int *)(lVar2 + 0xc) = (int)uVar3;
      android::hardware::hidl_handle::hidl_handle(ahStack_48);
      android::hardware::hidl_handle::setTo((native_handle *)ahStack_48,SUB81(lVar2,0));
      android::hardware::hidl_handle::hidl_handle(param_1,ahStack_48);
      android::hardware::hidl_handle::~hidl_handle(ahStack_48);
      goto LAB_0010b230;
    }
    piVar4 = (int *)__errno();
    pcVar5 = strerror(*piVar4);
    __android_log_print(6,"libeventflaghelper","Failed to allocate memory: %s",pcVar5);
    native_handle_delete(lVar2);
  }
  android::hardware::hidl_handle::hidl_handle(param_1,(native_handle *)0x0);
LAB_0010b230:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b258  OVR::OS::createEventFlagFromHandle  size=132

/* OVR::OS::createEventFlagFromHandle(android::hardware::hidl_handle const&) */

void OVR::OS::createEventFlagFromHandle(hidl_handle *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  EventFlag *pEVar4;
  EventFlag *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = (EventFlag *)0x0;
  lVar3 = android::hardware::hidl_handle::operator->(param_1);
  iVar2 = android::hardware::EventFlag::createEventFlag(*(int *)(lVar3 + 0xc),0,&local_30);
  pEVar4 = local_30;
  if (iVar2 != 0) {
    __android_log_print(6,"libeventflaghelper","Failed to create EventFlag from handle: %d",iVar2);
    pEVar4 = (EventFlag *)0x0;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pEVar4);
  }
  return;
}


// ==== 0010b2dc  __eqtf2  size=212

ulong __eqtf2(undefined1 param_1 [16],undefined1 param_2 [16])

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


// ==== 0010b3b0  __gttf2  size=212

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


// ==== 0010b484  __unordtf2  size=72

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


// ==== 0010b4cc  __floatditf  size=116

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
  return _DAT_00105620;
}


// ==== 0010b540  __multf3  size=1248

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
        return _DAT_00105650;
      }
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar18 | 0x7fff000000000000;
      return auVar7 << 0x40;
    }
    if (uVar20 == 0 && uVar23 == 0x7fff000000000000) {
      if (uVar25 == 0 && (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)
      {
        return _DAT_00105650;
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
    if (uVar22 != 0 || uVar15 != 0x8000000000000000) goto LAB_0010b8e4;
    bVar12 = CARRY8(uVar20,uVar20 & 1);
    uVar20 = uVar20 + (uVar20 & 1);
  }
  else {
    bVar12 = 0xfffffffffffffffe < uVar20;
    uVar20 = uVar20 + 1;
  }
  uVar34 = uVar34 + bVar12;
LAB_0010b8e4:
  auVar5._8_8_ = uVar34;
  auVar5._0_8_ = uVar20;
  return auVar5;
}


// ==== 0010ba20  __subtf3  size=28

void __subtf3(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = param_2._8_8_ ^ 0x8000000000000000;
  auVar1._0_8_ = param_2._0_8_;
  __addtf3(param_1,auVar1);
  return;
}


// ==== 0010ba3c  __addtf3  size=1244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] __addtf3(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined1 auVar1 [16];
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  
  uVar7 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  uVar9 = param_1._8_8_;
  uVar11 = param_1._0_8_;
  uVar10 = uVar9 & 0x7fffffffffffffff;
  uVar17 = (uVar10 - 1) + (ulong)(uVar11 != 0);
  uVar8 = uVar7 & 0x7fffffffffffffff;
  bVar2 = uVar11 == 0;
  if (uVar17 != 0x7ffeffffffffffff) {
    bVar2 = 0x7ffeffffffffffff < uVar17;
  }
  uVar17 = (uVar8 - 1) + (ulong)(uVar5 != 0);
  if (bVar2) {
LAB_0010bbbc:
    bVar2 = uVar11 == 0;
    if (uVar10 != 0x7fff000000000000) {
      bVar2 = uVar10 < 0x7fff000000000000;
    }
    uVar17 = uVar11;
    if (!bVar2) {
      uVar14 = uVar9 | 0x800000000000;
      goto LAB_0010bee4;
    }
    bVar2 = uVar5 == 0;
    if (uVar8 != 0x7fff000000000000) {
      bVar2 = uVar8 < 0x7fff000000000000;
    }
    if (!bVar2) {
      uVar17 = uVar5;
      uVar14 = uVar7 | 0x800000000000;
      goto LAB_0010bee4;
    }
    if (uVar11 == 0 && uVar10 == 0x7fff000000000000) {
      uVar14 = uVar9;
      if (uVar5 == uVar11 && (uVar7 ^ uVar9) == 0x8000000000000000) {
        uVar17 = _DAT_00105650;
        uVar14 = _UNK_00105658;
      }
      goto LAB_0010bee4;
    }
    uVar17 = uVar5;
    uVar14 = uVar7;
    if (uVar5 == 0 && uVar8 == 0x7fff000000000000) goto LAB_0010bee4;
    if (uVar11 == 0 && (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
      if (uVar5 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
        uVar17 = uVar5 & uVar11;
        uVar14 = uVar7 & uVar9;
      }
      goto LAB_0010bee4;
    }
    uVar17 = uVar11;
    uVar14 = uVar9;
    if (uVar5 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)
    goto LAB_0010bee4;
  }
  else {
    bVar2 = uVar5 != 0;
    if (uVar17 != 0x7ffeffffffffffff) {
      bVar2 = uVar17 < 0x7ffeffffffffffff;
    }
    if (!bVar2) goto LAB_0010bbbc;
  }
  bVar2 = uVar11 < uVar5;
  if (uVar8 != uVar10) {
    bVar2 = uVar10 < uVar8;
  }
  uVar8 = uVar5;
  uVar10 = uVar7;
  if (!bVar2) {
    uVar8 = uVar11;
    uVar10 = uVar9;
    uVar9 = uVar7;
    uVar11 = uVar5;
  }
  uVar5 = uVar10 >> 0x30 & 0x7fff;
  uVar13 = (ushort)(uVar9 >> 0x30) & 0x7fff;
  uVar17 = uVar10 & 0xffffffffffff;
  if ((int)uVar5 == 0) {
    uVar5 = uVar8;
    if (uVar17 != 0) {
      uVar5 = uVar17;
    }
    iVar3 = (int)LZCOUNT(uVar5) + (uint)(uVar17 == 0) * 0x40;
    uVar15 = (ulong)(iVar3 - 0xf);
    uVar7 = uVar8 << (uVar15 & 0x3f);
    uVar14 = uVar17 << (uVar15 & 0x3f);
    uVar17 = uVar8 << (uVar15 & 0x3f);
    uVar5 = 0;
    if (uVar15 != 0) {
      uVar5 = uVar8 >> (-uVar15 & 0x3f);
    }
    bVar2 = (long)(uVar15 - 0x40) < 0;
    uVar8 = 0;
    if (bVar2) {
      uVar8 = uVar7;
    }
    if (bVar2) {
      uVar17 = uVar5 | uVar14;
    }
    uVar5 = (ulong)(0x10 - iVar3);
  }
  uVar7 = uVar9 & 0xffffffffffff;
  if ((uVar9 & 0x7fff000000000000) == 0) {
    uVar14 = uVar9 & 0xffffffffffff;
    uVar7 = uVar11;
    if (uVar14 != 0) {
      uVar7 = uVar14;
    }
    iVar3 = (int)LZCOUNT(uVar7) + (uint)(uVar14 == 0) * 0x40;
    uVar16 = (ulong)(iVar3 - 0xf);
    uVar4 = uVar11 << (uVar16 & 0x3f);
    uVar7 = uVar11 << (uVar16 & 0x3f);
    uVar15 = 0;
    if (uVar16 != 0) {
      uVar15 = uVar11 >> (-uVar16 & 0x3f);
    }
    bVar2 = (long)(uVar16 - 0x40) < 0;
    uVar11 = 0;
    if (bVar2) {
      uVar11 = uVar4;
    }
    if (bVar2) {
      uVar7 = uVar15 | uVar14 << (uVar16 & 0x3f);
    }
    uVar13 = 0x10 - iVar3;
  }
  uVar17 = uVar8 >> 0x3d | uVar17 << 3;
  uVar15 = uVar11 << 3;
  iVar3 = (int)uVar5;
  uVar13 = iVar3 - uVar13;
  uVar14 = (ulong)uVar13;
  uVar11 = uVar11 >> 0x3d | uVar7 << 3 | 0x8000000000000;
  if (uVar13 == 0) {
LAB_0010bb7c:
    if (-1 < (long)(uVar10 ^ uVar9)) goto LAB_0010bb88;
LAB_0010bcd8:
    uVar9 = uVar8 * 8 - uVar15;
    uVar11 = (uVar17 | 0x8000000000000) - (uVar11 + (uVar8 * 8 < uVar15));
    uVar17 = _DAT_00105620;
    uVar14 = _UNK_00105628;
    if (uVar9 == 0 && uVar11 == 0) goto LAB_0010bee4;
    if (uVar11 >> 0x33 == 0) {
      uVar8 = uVar9;
      if (uVar11 != 0) {
        uVar8 = uVar11;
      }
      uVar13 = ((int)LZCOUNT(uVar8) + (uint)(uVar11 == 0) * 0x40) - 0xc;
      uVar5 = (ulong)uVar13;
      uVar7 = uVar9 << (uVar5 & 0x3f);
      uVar17 = uVar11 << (uVar5 & 0x3f);
      uVar8 = 0;
      if (uVar5 != 0) {
        uVar8 = uVar9 >> (-uVar5 & 0x3f);
      }
      bVar2 = (long)(uVar5 - 0x40) < 0;
      uVar11 = uVar9 << (uVar5 & 0x3f);
      uVar9 = 0;
      if (bVar2) {
        uVar9 = uVar7;
      }
      if (bVar2) {
        uVar11 = uVar8 | uVar17;
      }
      uVar5 = (ulong)(iVar3 - uVar13);
    }
LAB_0010bd40:
    uVar13 = (uint)uVar5;
  }
  else {
    if (uVar13 < 0x80) {
      uVar7 = 0;
      if (0x80 - uVar14 != 0) {
        uVar7 = uVar15 >> (-(0x80 - uVar14) & 0x3f);
      }
      uVar16 = uVar15 << (-uVar14 & 0x3f);
      uVar18 = uVar11 << (-uVar14 & 0x3f);
      bVar2 = (long)(0x40 - uVar14) < 0;
      uVar4 = uVar16;
      if (bVar2) {
        uVar4 = uVar7 | uVar18;
      }
      uVar7 = 0;
      if (bVar2) {
        uVar7 = uVar16;
      }
      uVar12 = uVar11 >> (uVar14 & 0x3f);
      uVar16 = 0;
      if (uVar14 != 0) {
        uVar16 = uVar18;
      }
      bVar2 = (long)(uVar14 - 0x40) < 0;
      uVar18 = uVar11 >> (uVar14 & 0x3f);
      if (bVar2) {
        uVar18 = uVar15 >> (uVar14 & 0x3f) | uVar16;
      }
      uVar11 = 0;
      if (bVar2) {
        uVar11 = uVar12;
      }
      uVar15 = uVar18 | (uVar7 != 0 || uVar4 != 0);
      goto LAB_0010bb7c;
    }
    uVar11 = 0;
    uVar15 = 1;
    if ((long)(uVar10 ^ uVar9) < 0) goto LAB_0010bcd8;
LAB_0010bb88:
    uVar9 = uVar15 + uVar8 * 8;
    uVar11 = uVar11 + (uVar17 | 0x8000000000000) + (ulong)CARRY8(uVar15,uVar8 * 8);
    if ((uVar11 >> 0x34 & 1) == 0) goto LAB_0010bd40;
    uVar8 = uVar11 << 0x3f;
    uVar11 = uVar11 >> 1;
    uVar9 = uVar9 >> 1 | uVar8 | uVar9 & 1;
    uVar13 = iVar3 + 1;
    uVar5 = (ulong)uVar13;
  }
  if (0x7ffe < (int)uVar13) {
    uVar17 = 0;
    uVar14 = uVar10 & 0x8000000000000000 | 0x7fff000000000000;
    goto LAB_0010bee4;
  }
  uVar10 = uVar10 & 0x8000000000000000;
  if ((int)uVar5 < 1) {
    uVar13 = 1 - (int)uVar5;
    uVar17 = (ulong)uVar13;
    lVar6 = (long)(int)uVar13;
    uVar8 = 0;
    if (0x80 - lVar6 != 0) {
      uVar8 = uVar9 >> (-(0x80 - lVar6) & 0x3fU);
    }
    bVar2 = 0x40 - lVar6 < 0;
    uVar7 = uVar9 << (-lVar6 & 0x3fU);
    uVar5 = uVar7;
    if (bVar2) {
      uVar5 = uVar8 | uVar11 << (-lVar6 & 0x3fU);
    }
    uVar8 = 0;
    if (bVar2) {
      uVar8 = uVar7;
    }
    uVar14 = uVar11 >> (uVar17 & 0x3f);
    uVar7 = 0;
    if (uVar17 != 0) {
      uVar7 = uVar11 << (-uVar17 & 0x3f);
    }
    uVar15 = uVar11 >> (uVar17 & 0x3f);
    uVar11 = 0;
    if ((long)(uVar17 - 0x40) < 0) {
      uVar15 = uVar9 >> (uVar17 & 0x3f) | uVar7;
      uVar11 = uVar14;
    }
    uVar9 = uVar15 | (uVar8 != 0 || uVar5 != 0);
    uVar5 = 0;
  }
  uVar13 = (uint)uVar9 & 7;
  uVar17 = uVar9 >> 3 | uVar11 << 0x3d;
  uVar14 = uVar11 >> 3 & 0xffffffffffff | uVar10 | uVar5 << 0x30;
  iVar3 = __fe_getround();
  if (iVar3 == 2) {
    bVar2 = uVar10 == 0;
LAB_0010bec0:
    uVar11 = (ulong)(byte)(bVar2 & (uVar9 & 7) != 0);
    bVar2 = CARRY8(uVar17,uVar11);
    uVar17 = uVar17 + uVar11;
    uVar14 = uVar14 + bVar2;
LAB_0010bed4:
    if ((uVar9 & 7) == 0) goto LAB_0010bee4;
  }
  else {
    if (iVar3 == 1) {
      bVar2 = uVar10 != 0;
      goto LAB_0010bec0;
    }
    if (iVar3 != 0) goto LAB_0010bed4;
    uVar11 = (ulong)(4 < uVar13);
    bVar2 = CARRY8(uVar17,uVar11);
    uVar17 = uVar17 + uVar11;
    uVar14 = uVar14 + bVar2;
    if (uVar13 != 4) goto LAB_0010bed4;
    bVar2 = CARRY8(uVar17 & 1,uVar17);
    uVar17 = (uVar17 & 1) + uVar17;
    uVar14 = uVar14 + bVar2;
  }
  __fe_raise_inexact();
LAB_0010bee4:
  auVar1._8_8_ = uVar14;
  auVar1._0_8_ = uVar17;
  return auVar1;
}


// ==== 0010bf18  __fe_getround  size=44

undefined4 __fe_getround(void)

{
  ulong uVar1;
  
  uVar1 = fpcr;
  uVar1 = (uVar1 >> 0x16 & 3) - 1;
  if (uVar1 < 3) {
    return *(undefined4 *)(&DAT_00105ac8 + uVar1 * 4);
  }
  return 0;
}


// ==== 0010bf44  __fe_raise_inexact  size=20

undefined8 __fe_raise_inexact(void)

{
  ulong uVar1;
  
  uVar1 = fpsr;
  fpsr = uVar1 | 0x10;
  return 0;
}


// ==== 0010bf60  FUN_0010bf60  size=20

void FUN_0010bf60(void)

{
  (*(code *)PTR_0010de60)();
  return;
}


