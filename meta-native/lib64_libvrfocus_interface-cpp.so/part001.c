// lib64_libvrfocus_interface-cpp.so decompiled by Ghidra; functions in address order

// ==== 0010941c  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_0010e220);
  return;
}


// ==== 00109428  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00109430  readFromParcel  size=168

/* oculus::internal::ClientStatus::readFromParcel(android::Parcel const*) */

undefined8 __thiscall
oculus::internal::ClientStatus::readFromParcel(ClientStatus *this,Parcel *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar2 = android::Parcel::dataPosition();
  iVar1 = android::Parcel::readInt32();
  if (iVar1 < 0) {
    return 0xffffffea;
  }
  uVar3 = android::Parcel::readInt32((int *)param_1);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  lVar4 = android::Parcel::dataPosition();
  if ((ulong)(lVar4 - lVar2) < (ulong)(long)iVar1) {
    uVar3 = android::Parcel::readBool((bool *)param_1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    lVar4 = android::Parcel::dataPosition();
    if ((ulong)(lVar4 - lVar2) < (ulong)(long)iVar1) {
      return 0;
    }
  }
  android::Parcel::setDataPosition((ulong)param_1);
  return 0;
}


// ==== 001094d8  writeToParcel  size=148

/* oculus::internal::ClientStatus::writeToParcel(android::Parcel*) const */

undefined8 __thiscall
oculus::internal::ClientStatus::writeToParcel(ClientStatus *this,Parcel *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  android::Parcel::dataPosition();
  iVar1 = (int)param_1;
  android::Parcel::writeInt32(iVar1);
  uVar2 = android::Parcel::writeInt32(iVar1);
  if (((int)uVar2 == 0) && (uVar2 = android::Parcel::writeBool(SUB81(param_1,0)), (int)uVar2 == 0))
  {
    android::Parcel::dataPosition();
    android::Parcel::setDataPosition((ulong)param_1);
    android::Parcel::writeInt32(iVar1);
    android::Parcel::setDataPosition((ulong)param_1);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0010956c  ~Parcelable  size=4

/* android::Parcelable::~Parcelable() */

void __thiscall android::Parcelable::~Parcelable(Parcelable *this)

{
  return;
}


// ==== 00109570  ~ClientStatus  size=4

/* oculus::internal::ClientStatus::~ClientStatus() */

void __thiscall oculus::internal::ClientStatus::~ClientStatus(ClientStatus *this)

{
  (*(code *)PTR_operator_delete_001111c8)();
  return;
}


// ==== 00109574  getInterfaceDescriptor  size=12

/* oculus::internal::IVrFocusListener::getInterfaceDescriptor() const */

undefined * oculus::internal::IVrFocusListener::getInterfaceDescriptor(void)

{
  return PTR_descriptor_001110c0;
}


// ==== 00109580  asInterface  size=196

/* oculus::internal::IVrFocusListener::asInterface(android::sp<android::IBinder> const&) */

void __thiscall oculus::internal::IVrFocusListener::asInterface(IVrFocusListener *this,sp *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  BpVrFocusListener *this_00;
  sp<oculus::internal::IVrFocusListener> *in_x8;
  IVrFocusListener *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)in_x8 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_001110c0);
    android::sp<oculus::internal::IVrFocusListener>::operator=(in_x8,local_40);
    if (local_40 != (IVrFocusListener *)0x0) {
      android::RefBase::decStrong(local_40 + *(long *)(*(long *)local_40 + -0x18));
    }
    if (*(long *)in_x8 == 0) {
      this_00 = (BpVrFocusListener *)operator_new(0x38);
      BpVrFocusListener::BpVrFocusListener(this_00,(sp *)this);
      android::sp<oculus::internal::IVrFocusListener>::operator=(in_x8,this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109644  operator=  size=116

/* android::sp<oculus::internal::IVrFocusListener>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::IVrFocusListener*)
    */

sp<oculus::internal::IVrFocusListener> * __thiscall
android::sp<oculus::internal::IVrFocusListener>::operator=
          (sp<oculus::internal::IVrFocusListener> *this,IVrFocusListener *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (IVrFocusListener *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(IVrFocusListener **)this = param_1;
  return this;
}


// ==== 001096b8  BpVrFocusListener  size=144

/* oculus::internal::BpVrFocusListener::BpVrFocusListener(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::BpVrFocusListener::BpVrFocusListener(BpVrFocusListener *this,sp *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_001110c8;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_001110d0 + 0x78;
  *(undefined **)this = PTR_construction_vtable_001110d0 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_001110d8 + 0x18;
  puVar2 = PTR_vtable_001110d8 + 0x58;
  *(undefined **)(this + 0x28) = PTR_vtable_001110d8 + 0xb8;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 00109748  operator=  size=116

/* android::sp<oculus::internal::IVrFocusListener>&
   android::sp<oculus::internal::IVrFocusListener>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::BpVrFocusListener*)
    */

sp * __thiscall
android::sp<oculus::internal::IVrFocusListener>::operator=
          (sp<oculus::internal::IVrFocusListener> *this,BpVrFocusListener *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (BpVrFocusListener *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(BpVrFocusListener **)this = param_1;
  return (sp *)this;
}


// ==== 001097bc  ~unique_ptr  size=32

/* std::unique_ptr<oculus::internal::IVrTopActivityListener,
   std::default_delete<oculus::internal::IVrTopActivityListener> >::~unique_ptr() */

void __thiscall
std::
unique_ptr<oculus::internal::IVrTopActivityListener,std::default_delete<oculus::internal::IVrTopActivityListener>>
::~unique_ptr(unique_ptr<oculus::internal::IVrTopActivityListener,std::default_delete<oculus::internal::IVrTopActivityListener>>
              *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  *(undefined8 *)this = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001097d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 001097dc  setDefaultImpl  size=80

/* oculus::internal::IVrFocusListener::setDefaultImpl(std::unique_ptr<oculus::internal::IVrFocusListener,
   std::default_delete<oculus::internal::IVrFocusListener> >) */

undefined8 oculus::internal::IVrFocusListener::setDefaultImpl(long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  puVar1 = PTR_default_impl_001110e0;
  if ((*(long *)PTR_default_impl_001110e0 == 0) && (lVar4 = *param_1, lVar4 != 0)) {
    *param_1 = 0;
    plVar3 = *(long **)puVar1;
    *(long *)puVar1 = lVar4;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0010982c  getDefaultImpl  size=12

/* oculus::internal::IVrFocusListener::getDefaultImpl() */

undefined * oculus::internal::IVrFocusListener::getDefaultImpl(void)

{
  return PTR_default_impl_001110e0;
}


// ==== 00109838  IVrFocusListener  size=60

/* oculus::internal::IVrFocusListener::IVrFocusListener() */

void __thiscall oculus::internal::IVrFocusListener::IVrFocusListener(IVrFocusListener *this)

{
  long *in_x1;
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *in_x1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[3];
  return;
}


// ==== 00109874  ~IVrFocusListener  size=8

/* oculus::internal::IVrFocusListener::~IVrFocusListener() */

void __thiscall oculus::internal::IVrFocusListener::~IVrFocusListener(IVrFocusListener *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 0010987c  ~IVrFocusListener  size=4

/* oculus::internal::IVrFocusListener::~IVrFocusListener() */

void __thiscall oculus::internal::IVrFocusListener::~IVrFocusListener(IVrFocusListener *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x109880);
  (*pcVar1)();
}


// ==== 00109880  ~IVrFocusListener  size=4

/* virtual thunk to oculus::internal::IVrFocusListener::~IVrFocusListener() */

void __thiscall oculus::internal::IVrFocusListener::~IVrFocusListener(IVrFocusListener *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x109884);
  (*pcVar1)();
}


// ==== 00109884  ~IVrFocusListener  size=4

/* oculus::internal::IVrFocusListener::~IVrFocusListener() */

void __thiscall oculus::internal::IVrFocusListener::~IVrFocusListener(IVrFocusListener *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x109888);
  (*pcVar1)();
}


// ==== 00109888  ~IVrFocusListener  size=4

/* virtual thunk to oculus::internal::IVrFocusListener::~IVrFocusListener() */

void __thiscall oculus::internal::IVrFocusListener::~IVrFocusListener(IVrFocusListener *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10988c);
  (*pcVar1)();
}


// ==== 0010988c  onAsBinder  size=8

/* oculus::internal::IVrFocusListenerDefault::onAsBinder() */

undefined8 oculus::internal::IVrFocusListenerDefault::onAsBinder(void)

{
  return 0;
}


// ==== 00109894  onVrFocusChanged  size=8

/* oculus::internal::IVrFocusListenerDefault::onVrFocusChanged(int) */

void oculus::internal::IVrFocusListenerDefault::onVrFocusChanged(int param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0010989c  BpVrFocusListener  size=144

/* oculus::internal::BpVrFocusListener::BpVrFocusListener(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::BpVrFocusListener::BpVrFocusListener(BpVrFocusListener *this,sp *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *(long *)(param_1 + 0x10);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x28);
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),param_1 + 0x30);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x48);
  lVar1 = *(long *)param_1;
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x58);
  return;
}


// ==== 0010992c  onVrFocusChanged  size=324

/* oculus::internal::BpVrFocusListener::onVrFocusChanged(int) */

void oculus::internal::BpVrFocusListener::onVrFocusChanged(int param_1)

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
                         ((long *)plVar3[2],1,aPStack_c0,aPStack_138,1), iVar2 == -0x4a)) &&
     (plVar3 = *(long **)PTR_default_impl_001110e0, plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 0x20))(plVar3,in_w1);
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


// ==== 00109a70  onTransact  size=260

/* oculus::internal::BnVrFocusListener::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnVrFocusListener::onTransact
              (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  Parcel aPStack_50 [8];
  String8 aSStack_48 [12];
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((int)param_2 == 1) {
    uVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if (iVar2 == 0) {
        (**(code **)(*(long *)(ulong)param_1 + 0x20))(aPStack_50,(long *)(ulong)param_1,local_3c);
        android::String8::~String8(aSStack_48);
        iVar2 = 0;
      }
    }
  }
  else {
    iVar2 = android::BBinder::onTransact(param_1 + 8,param_2,param_3,param_4);
  }
  if (iVar2 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar2 = android::binder::Status::writeToParcel(aPStack_50);
    android::String8::~String8(aSStack_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109b74  onTransact  size=8

/* non-virtual thunk to oculus::internal::BnVrFocusListener::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

void __thiscall
oculus::internal::BnVrFocusListener::onTransact
          (BnVrFocusListener *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((int)this - 8,(Parcel *)(ulong)param_1,param_2,(uint)param_3);
  return;
}


// ==== 00109b7c  ~IVrFocusListenerDefault  size=48

/* oculus::internal::IVrFocusListenerDefault::~IVrFocusListenerDefault() */

void __thiscall
oculus::internal::IVrFocusListenerDefault::~IVrFocusListenerDefault(IVrFocusListenerDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 00109bac  ~IVrFocusListenerDefault  size=56

/* oculus::internal::IVrFocusListenerDefault::~IVrFocusListenerDefault() */

void __thiscall
oculus::internal::IVrFocusListenerDefault::~IVrFocusListenerDefault(IVrFocusListenerDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 00109be4  ~IVrFocusListenerDefault  size=60

/* virtual thunk to oculus::internal::IVrFocusListenerDefault::~IVrFocusListenerDefault() */

void __thiscall
oculus::internal::IVrFocusListenerDefault::~IVrFocusListenerDefault(IVrFocusListenerDefault *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::IInterface::~IInterface((IInterface *)(this + lVar1));
  android::RefBase::~RefBase((RefBase *)((IInterface *)(this + lVar1) + 8));
  return;
}


// ==== 00109c20  ~IVrFocusListenerDefault  size=68

/* virtual thunk to oculus::internal::IVrFocusListenerDefault::~IVrFocusListenerDefault() */

void __thiscall
oculus::internal::IVrFocusListenerDefault::~IVrFocusListenerDefault(IVrFocusListenerDefault *this)

{
  IInterface *this_00;
  
  this_00 = (IInterface *)(this + *(long *)(*(long *)this + -0x18));
  android::IInterface::~IInterface(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 8));
  operator_delete(this_00);
  return;
}


// ==== 00109c64  ~BpInterface  size=4

/* virtual thunk to android::BpInterface<oculus::internal::IVrTopActivityListener>::~BpInterface()
    */

void __thiscall
android::BpInterface<oculus::internal::IVrTopActivityListener>::~BpInterface
          (BpInterface<oculus::internal::IVrTopActivityListener> *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x109c68);
  (*pcVar1)();
}


// ==== 00109c68  onAsBinder  size=8

/* android::BpInterface<oculus::internal::IVrTopActivityListener>::onAsBinder() */

undefined8 __thiscall
android::BpInterface<oculus::internal::IVrTopActivityListener>::onAsBinder
          (BpInterface<oculus::internal::IVrTopActivityListener> *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 00109c70  ~BpVrFocusListener  size=64

/* oculus::internal::BpVrFocusListener::~BpVrFocusListener() */

void __thiscall oculus::internal::BpVrFocusListener::~BpVrFocusListener(BpVrFocusListener *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 00109cb0  ~BpVrFocusListener  size=36

/* oculus::internal::BpVrFocusListener::~BpVrFocusListener() */

void __thiscall oculus::internal::BpVrFocusListener::~BpVrFocusListener(BpVrFocusListener *this)

{
  ~BpVrFocusListener(this);
  operator_delete(this);
  return;
}


// ==== 00109cd4  ~BpVrFocusListener  size=8

/* non-virtual thunk to oculus::internal::BpVrFocusListener::~BpVrFocusListener() */

void __thiscall oculus::internal::BpVrFocusListener::~BpVrFocusListener(BpVrFocusListener *this)

{
  ~BpVrFocusListener(this + -8);
  return;
}


// ==== 00109cdc  ~BpVrFocusListener  size=40

/* non-virtual thunk to oculus::internal::BpVrFocusListener::~BpVrFocusListener() */

void __thiscall oculus::internal::BpVrFocusListener::~BpVrFocusListener(BpVrFocusListener *this)

{
  ~BpVrFocusListener(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 00109d04  ~BpVrFocusListener  size=16

/* virtual thunk to oculus::internal::BpVrFocusListener::~BpVrFocusListener() */

void __thiscall oculus::internal::BpVrFocusListener::~BpVrFocusListener(BpVrFocusListener *this)

{
  ~BpVrFocusListener(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00109d14  ~BpVrFocusListener  size=48

/* virtual thunk to oculus::internal::BpVrFocusListener::~BpVrFocusListener() */

void __thiscall oculus::internal::BpVrFocusListener::~BpVrFocusListener(BpVrFocusListener *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpVrFocusListener(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 00109d44  onAsBinder  size=8

/* android::BnInterface<oculus::internal::IVrFocusListener>::onAsBinder() */

BnInterface<oculus::internal::IVrFocusListener> * __thiscall
android::BnInterface<oculus::internal::IVrFocusListener>::onAsBinder
          (BnInterface<oculus::internal::IVrFocusListener> *this)

{
  return this + 8;
}


// ==== 00109d4c  getInterfaceDescriptor  size=12

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IVrFocusListener>::getInterfaceDescriptor() const */

undefined * __thiscall
android::BnInterface<oculus::internal::IVrFocusListener>::getInterfaceDescriptor
          (BnInterface<oculus::internal::IVrFocusListener> *this)

{
  return PTR_descriptor_001110c0;
}


// ==== 00109d58  queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::IVrFocusListener>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::IVrFocusListener>::queryLocalInterface
               (String16 *param_1)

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
  uVar5 = *(undefined8 *)PTR_descriptor_001110c0;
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


// ==== 00109df4  queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IVrFocusListener>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::IVrFocusListener>::queryLocalInterface
          (BnInterface<oculus::internal::IVrFocusListener> *this,String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x8;
  BnInterface<oculus::internal::IVrFocusListener> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *(undefined8 *)param_1;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_001110c0;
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


// ==== 00109e90  _GLOBAL__sub_I_IVrFocusListener.cpp  size=100

void _GLOBAL__sub_I_IVrFocusListener_cpp(void)

{
  __cxa_atexit(PTR__String16_001110f0,&PTR_u_oculus_internal_IVrFocusListener_001123e8,
               &PTR_LOOP_0010e220);
  __cxa_atexit(PTR__String16_001110f8,PTR_descriptor_001110c0,&PTR_LOOP_0010e220);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IVrTopActivityListener,std::default_delete<oculus::internal::IVrTopActivityListener>>
               ::~unique_ptr,PTR_default_impl_001110e0,&PTR_LOOP_0010e220);
  return;
}


// ==== 00109ef4  getInterfaceDescriptor  size=12

/* oculus::internal::IVrFocusService::getInterfaceDescriptor() const */

undefined * oculus::internal::IVrFocusService::getInterfaceDescriptor(void)

{
  return PTR_descriptor_00111100;
}


// ==== 00109f00  asInterface  size=196

/* oculus::internal::IVrFocusService::asInterface(android::sp<android::IBinder> const&) */

void __thiscall oculus::internal::IVrFocusService::asInterface(IVrFocusService *this,sp *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  BpVrFocusService *this_00;
  sp<oculus::internal::IVrFocusService> *in_x8;
  IVrFocusService *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)in_x8 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_00111100);
    android::sp<oculus::internal::IVrFocusService>::operator=(in_x8,local_40);
    if (local_40 != (IVrFocusService *)0x0) {
      android::RefBase::decStrong(local_40 + *(long *)(*(long *)local_40 + -0x18));
    }
    if (*(long *)in_x8 == 0) {
      this_00 = (BpVrFocusService *)operator_new(0x38);
      BpVrFocusService::BpVrFocusService(this_00,(sp *)this);
      android::sp<oculus::internal::IVrFocusService>::operator=(in_x8,this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109fc4  operator=  size=116

/* android::sp<oculus::internal::IVrFocusService>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::IVrFocusService*)
    */

sp<oculus::internal::IVrFocusService> * __thiscall
android::sp<oculus::internal::IVrFocusService>::operator=
          (sp<oculus::internal::IVrFocusService> *this,IVrFocusService *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (IVrFocusService *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(IVrFocusService **)this = param_1;
  return this;
}


// ==== 0010a038  BpVrFocusService  size=144

/* oculus::internal::BpVrFocusService::BpVrFocusService(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::BpVrFocusService::BpVrFocusService(BpVrFocusService *this,sp *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_00111108;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_00111110 + 0xb8;
  *(undefined **)this = PTR_construction_vtable_00111110 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_00111118 + 0x18;
  puVar2 = PTR_vtable_00111118 + 0x98;
  *(undefined **)(this + 0x28) = PTR_vtable_00111118 + 0xf8;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 0010a0c8  operator=  size=116

/* android::sp<oculus::internal::IVrFocusService>&
   android::sp<oculus::internal::IVrFocusService>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::BpVrFocusService*)
    */

sp * __thiscall
android::sp<oculus::internal::IVrFocusService>::operator=
          (sp<oculus::internal::IVrFocusService> *this,BpVrFocusService *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (BpVrFocusService *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(BpVrFocusService **)this = param_1;
  return (sp *)this;
}


// ==== 0010a13c  setDefaultImpl  size=80

/* oculus::internal::IVrFocusService::setDefaultImpl(std::unique_ptr<oculus::internal::IVrFocusService,
   std::default_delete<oculus::internal::IVrFocusService> >) */

undefined8 oculus::internal::IVrFocusService::setDefaultImpl(long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  puVar1 = PTR_default_impl_00111120;
  if ((*(long *)PTR_default_impl_00111120 == 0) && (lVar4 = *param_1, lVar4 != 0)) {
    *param_1 = 0;
    plVar3 = *(long **)puVar1;
    *(long *)puVar1 = lVar4;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0010a18c  getDefaultImpl  size=12

/* oculus::internal::IVrFocusService::getDefaultImpl() */

undefined * oculus::internal::IVrFocusService::getDefaultImpl(void)

{
  return PTR_default_impl_00111120;
}


// ==== 0010a198  IVrFocusService  size=60

/* oculus::internal::IVrFocusService::IVrFocusService() */

void __thiscall oculus::internal::IVrFocusService::IVrFocusService(IVrFocusService *this)

{
  long *in_x1;
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *in_x1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[3];
  return;
}


// ==== 0010a1d4  ~IVrFocusService  size=8

/* oculus::internal::IVrFocusService::~IVrFocusService() */

void __thiscall oculus::internal::IVrFocusService::~IVrFocusService(IVrFocusService *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 0010a1dc  ~IVrFocusService  size=4

/* oculus::internal::IVrFocusService::~IVrFocusService() */

void __thiscall oculus::internal::IVrFocusService::~IVrFocusService(IVrFocusService *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10a1e0);
  (*pcVar1)();
}


// ==== 0010a1e0  ~IVrFocusService  size=4

/* virtual thunk to oculus::internal::IVrFocusService::~IVrFocusService() */

void __thiscall oculus::internal::IVrFocusService::~IVrFocusService(IVrFocusService *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10a1e4);
  (*pcVar1)();
}


// ==== 0010a1e4  ~IVrFocusService  size=4

/* oculus::internal::IVrFocusService::~IVrFocusService() */

void __thiscall oculus::internal::IVrFocusService::~IVrFocusService(IVrFocusService *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10a1e8);
  (*pcVar1)();
}


// ==== 0010a1e8  ~IVrFocusService  size=4

/* virtual thunk to oculus::internal::IVrFocusService::~IVrFocusService() */

void __thiscall oculus::internal::IVrFocusService::~IVrFocusService(IVrFocusService *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10a1ec);
  (*pcVar1)();
}


// ==== 0010a1ec  onAsBinder  size=8

/* oculus::internal::IVrFocusServiceDefault::onAsBinder() */

undefined8 oculus::internal::IVrFocusServiceDefault::onAsBinder(void)

{
  return 0;
}


// ==== 0010a1f4  getClientFocusStatus  size=8

/* oculus::internal::IVrFocusServiceDefault::getClientFocusStatus(int, std::vector<int,
   std::allocator<int> > const&, std::vector<oculus::internal::ClientStatus,
   std::allocator<oculus::internal::ClientStatus> >*) */

void oculus::internal::IVrFocusServiceDefault::getClientFocusStatus
               (int param_1,vector *param_2,vector *param_3)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0010a1fc  registerVrFocusListener  size=8

/* oculus::internal::IVrFocusServiceDefault::registerVrFocusListener(android::sp<oculus::internal::IVrFocusListener>
   const&, int, bool*) */

void oculus::internal::IVrFocusServiceDefault::registerVrFocusListener
               (sp *param_1,int param_2,bool *param_3)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0010a204  unregisterVrFocusListener  size=8

/* oculus::internal::IVrFocusServiceDefault::unregisterVrFocusListener(int, bool*) */

void oculus::internal::IVrFocusServiceDefault::unregisterVrFocusListener(int param_1,bool *param_2)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0010a20c  registerVrTopActivityListener  size=8

/* oculus::internal::IVrFocusServiceDefault::registerVrTopActivityListener(android::sp<oculus::internal::IVrTopActivityListener>
   const&, bool*) */

void oculus::internal::IVrFocusServiceDefault::registerVrTopActivityListener
               (sp *param_1,bool *param_2)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0010a214  unregisterVrTopActivityListener  size=8

/* oculus::internal::IVrFocusServiceDefault::unregisterVrTopActivityListener(bool*) */

void oculus::internal::IVrFocusServiceDefault::unregisterVrTopActivityListener(bool *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0010a21c  setAppState  size=8

/* oculus::internal::IVrFocusServiceDefault::setAppState(int, int) */

void oculus::internal::IVrFocusServiceDefault::setAppState(int param_1,int param_2)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0010a224  getImmersiveApp  size=8

/* oculus::internal::IVrFocusServiceDefault::getImmersiveApp(oculus::internal::ImmersiveApp*) */

void oculus::internal::IVrFocusServiceDefault::getImmersiveApp(ImmersiveApp *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0010a22c  getTopActivity  size=8

/* oculus::internal::IVrFocusServiceDefault::getTopActivity(android::String16*) */

void oculus::internal::IVrFocusServiceDefault::getTopActivity(String16 *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0010a234  getForegroundApps  size=8

/* oculus::internal::IVrFocusServiceDefault::getForegroundApps(std::vector<android::String16,
   std::allocator<android::String16> >*) */

void oculus::internal::IVrFocusServiceDefault::getForegroundApps(vector *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0010a23c  BpVrFocusService  size=144

/* oculus::internal::BpVrFocusService::BpVrFocusService(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::BpVrFocusService::BpVrFocusService(BpVrFocusService *this,sp *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *(long *)(param_1 + 0x10);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x28);
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),param_1 + 0x30);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x48);
  lVar1 = *(long *)param_1;
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x58);
  return;
}


// ==== 0010a2cc  getClientFocusStatus  size=424

/* oculus::internal::BpVrFocusService::getClientFocusStatus(int, std::vector<int,
   std::allocator<int> > const&, std::vector<oculus::internal::ClientStatus,
   std::allocator<oculus::internal::ClientStatus> >*) */

void oculus::internal::BpVrFocusService::getClientFocusStatus
               (int param_1,vector *param_2,vector *param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  vector *in_x3;
  undefined8 *in_x8;
  undefined8 local_158;
  String8 aSStack_150 [8];
  Parcel aPStack_148 [120];
  Parcel aPStack_d0 [120];
  long local_58;
  
  plVar3 = (long *)(ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*plVar3 + 0x18))(plVar3);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (((iVar2 == 0) &&
      (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80), iVar2 == 0)) &&
     (iVar2 = android::Parcel::writeInt32Vector((vector *)aPStack_d0), iVar2 == 0)) {
    iVar2 = (**(code **)(*(long *)plVar3[2] + 0x28))((long *)plVar3[2],1,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00111120, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x20))(plVar3,(ulong)param_2 & 0xffffffff,param_3);
        goto LAB_0010a394;
      }
      goto LAB_0010a378;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_0010a378;
    if ((int)local_158 == 0) {
      android::Parcel::readParcelableVector<oculus::internal::ClientStatus>(aPStack_148,in_x3);
      goto LAB_0010a378;
    }
  }
  else {
LAB_0010a378:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *in_x8 = local_158;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
LAB_0010a394:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010a474  readParcelableVector<oculus::internal::ClientStatus>  size=192

/* int 
   android::Parcel::readParcelableVector<oculus::internal::ClientStatus>(std::vector<oculus::internal::ClientStatus,
   std::allocator<oculus::internal::ClientStatus> >*) const */

int __thiscall
android::Parcel::readParcelableVector<oculus::internal::ClientStatus>(Parcel *this,vector *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int local_3c;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  iVar4 = android::Parcel::readInt32((int *)this);
  if (iVar4 == 0) {
    if (local_3c < 0) {
      iVar4 = -0x7ffffff8;
    }
    else {
      std::vector<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>::
      resize((vector<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>
              *)param_1,(long)local_3c);
      lVar1 = *(long *)param_1;
      lVar2 = *(long *)(param_1 + 8);
      if ((ulong)(lVar2 - lVar1 >> 4) < (ulong)(long)local_3c) {
        iVar4 = -0xc;
      }
      else {
        for (; lVar1 != lVar2; lVar1 = lVar1 + 0x10) {
          iVar4 = android::Parcel::readParcelable((Parcelable *)this);
          if (iVar4 != 0) goto LAB_0010a4a8;
        }
        iVar4 = 0;
      }
    }
  }
LAB_0010a4a8:
  if (*(long *)(lVar3 + 0x28) == lVar5) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a534  registerVrFocusListener  size=536

/* oculus::internal::BpVrFocusService::registerVrFocusListener(android::sp<oculus::internal::IVrFocusListener>
   const&, int, bool*) */

void oculus::internal::BpVrFocusService::registerVrFocusListener
               (sp *param_1,int param_2,bool *param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 *in_x8;
  long *local_178;
  long *local_170;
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
  if (iVar2 == 0) {
    local_178 = *(long **)(ulong)(uint)param_2;
    if (local_178 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_178 + *(long *)(*local_178 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_178);
    iVar2 = android::Parcel::writeStrongBinder((sp *)aPStack_e0);
    if (local_170 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_170 + *(long *)(*local_170 + -0x18)));
    }
    if (local_178 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_178 + *(long *)(*local_178 + -0x18)));
    }
    if ((iVar2 != 0) ||
       (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffa0 + -0x80), iVar2 != 0))
    goto LAB_0010a648;
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),2,aPStack_e0,aPStack_158,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00111120, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x28))
                  (plVar3,(long *)(ulong)(uint)param_2,(ulong)param_3 & 0xffffffff);
        goto LAB_0010a668;
      }
      goto LAB_0010a648;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_168);
    if (iVar2 != 0) goto LAB_0010a648;
    if ((int)local_168 == 0) {
      android::Parcel::readBool((bool *)aPStack_158);
      goto LAB_0010a648;
    }
  }
  else {
LAB_0010a648:
    android::binder::Status::setFromStatusT((int)&local_168);
  }
  *in_x8 = local_168;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_160);
LAB_0010a668:
  android::String8::~String8(aSStack_160);
  android::Parcel::~Parcel(aPStack_158);
  android::Parcel::~Parcel(aPStack_e0);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010a74c  unregisterVrFocusListener  size=396

/* oculus::internal::BpVrFocusService::unregisterVrFocusListener(int, bool*) */

void oculus::internal::BpVrFocusService::unregisterVrFocusListener(int param_1,bool *param_2)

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
  
  plVar3 = (long *)(ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*plVar3 + 0x18))(plVar3);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if ((iVar2 == 0) &&
     (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80), iVar2 == 0)) {
    iVar2 = (**(code **)(*(long *)plVar3[2] + 0x28))((long *)plVar3[2],3,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00111120, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x30))(plVar3,(ulong)param_2 & 0xffffffff);
        goto LAB_0010a7fc;
      }
      goto LAB_0010a7e0;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_0010a7e0;
    if ((int)local_158 == 0) {
      android::Parcel::readBool((bool *)aPStack_148);
      goto LAB_0010a7e0;
    }
  }
  else {
LAB_0010a7e0:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *in_x8 = local_158;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
LAB_0010a7fc:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010a8d8  registerVrTopActivityListener  size=500

/* oculus::internal::BpVrFocusService::registerVrTopActivityListener(android::sp<oculus::internal::IVrTopActivityListener>
   const&, bool*) */

void oculus::internal::BpVrFocusService::registerVrTopActivityListener(sp *param_1,bool *param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 *in_x8;
  long *local_168;
  long *local_160;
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
  if (iVar2 == 0) {
    local_168 = *(long **)param_2;
    if (local_168 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_168);
    iVar2 = android::Parcel::writeStrongBinder((sp *)aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_0010a9d0;
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),4,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00111120, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x38))(plVar3,param_2);
        goto LAB_0010a9f0;
      }
      goto LAB_0010a9d0;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_0010a9d0;
    if ((int)local_158 == 0) {
      android::Parcel::readBool((bool *)aPStack_148);
      goto LAB_0010a9d0;
    }
  }
  else {
LAB_0010a9d0:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *in_x8 = local_158;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
LAB_0010a9f0:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010aacc  unregisterVrTopActivityListener  size=360

/* oculus::internal::BpVrFocusService::unregisterVrTopActivityListener(bool*) */

void oculus::internal::BpVrFocusService::unregisterVrTopActivityListener(bool *param_1)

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
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),5,aPStack_c0,aPStack_138,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_00111120 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_00111120 + 0x40))();
        goto LAB_0010ab60;
      }
      goto LAB_0010ab44;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_0010ab44;
    if ((int)local_148 == 0) {
      android::Parcel::readBool((bool *)aPStack_138);
      goto LAB_0010ab44;
    }
  }
  else {
LAB_0010ab44:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
LAB_0010ab60:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010ac34  setAppState  size=404

/* oculus::internal::BpVrFocusService::setAppState(int, int) */

void oculus::internal::BpVrFocusService::setAppState(int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined4 in_w2;
  undefined8 *in_x8;
  undefined8 local_158;
  String8 aSStack_150 [8];
  Parcel aPStack_148 [120];
  Parcel aPStack_d0 [120];
  long local_58;
  
  plVar3 = (long *)(ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*plVar3 + 0x18))(plVar3);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80);
    if ((iVar2 != 0) ||
       (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80), iVar2 != 0))
    goto LAB_0010acdc;
    iVar2 = (**(code **)(*(long *)plVar3[2] + 0x28))((long *)plVar3[2],6,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00111120, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x48))(plVar3,param_2,in_w2);
        goto LAB_0010acf8;
      }
      goto LAB_0010acdc;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if ((iVar2 != 0) || ((int)local_158 == 0)) goto LAB_0010acdc;
  }
  else {
LAB_0010acdc:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *in_x8 = local_158;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
LAB_0010acf8:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010adc8  getImmersiveApp  size=360

/* oculus::internal::BpVrFocusService::getImmersiveApp(oculus::internal::ImmersiveApp*) */

void oculus::internal::BpVrFocusService::getImmersiveApp(ImmersiveApp *param_1)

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
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),7,aPStack_c0,aPStack_138,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_00111120 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_00111120 + 0x50))();
        goto LAB_0010ae5c;
      }
      goto LAB_0010ae40;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_0010ae40;
    if ((int)local_148 == 0) {
      android::Parcel::readParcelable((Parcelable *)aPStack_138);
      goto LAB_0010ae40;
    }
  }
  else {
LAB_0010ae40:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
LAB_0010ae5c:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010af30  getTopActivity  size=360

/* oculus::internal::BpVrFocusService::getTopActivity(android::String16*) */

void oculus::internal::BpVrFocusService::getTopActivity(String16 *param_1)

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
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),8,aPStack_c0,aPStack_138,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_00111120 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_00111120 + 0x58))();
        goto LAB_0010afc4;
      }
      goto LAB_0010afa8;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_0010afa8;
    if ((int)local_148 == 0) {
      android::Parcel::readString16((String16 *)aPStack_138);
      goto LAB_0010afa8;
    }
  }
  else {
LAB_0010afa8:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
LAB_0010afc4:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010b098  getForegroundApps  size=360

/* oculus::internal::BpVrFocusService::getForegroundApps(std::vector<android::String16,
   std::allocator<android::String16> >*) */

void oculus::internal::BpVrFocusService::getForegroundApps(vector *param_1)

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
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),9,aPStack_c0,aPStack_138,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_00111120 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_00111120 + 0x60))();
        goto LAB_0010b12c;
      }
      goto LAB_0010b110;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_0010b110;
    if ((int)local_148 == 0) {
      android::Parcel::readString16Vector((vector *)aPStack_138);
      goto LAB_0010b110;
    }
  }
  else {
LAB_0010b110:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
LAB_0010b12c:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010b200  onTransact  size=1476

/* oculus::internal::BnVrFocusService::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnVrFocusService::onTransact
              (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  String16 *this;
  String16 *this_00;
  int local_a8 [2];
  String8 aSStack_a0 [8];
  long *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_7c;
  undefined *local_78;
  undefined *local_70;
  undefined8 local_68;
  undefined1 local_60;
  long local_58;
  
  this_00 = (String16 *)(ulong)param_4;
  plVar4 = (long *)(ulong)param_1;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  switch((int)param_2) {
  case 1:
    local_70 = (undefined *)0x0;
    local_68 = 0;
    local_78 = (undefined *)0x0;
    local_90 = 0;
    uStack_88 = 0;
    local_98 = (long *)0x0;
    uVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar5 & 1) == 0) {
      iVar3 = -0x7fffffff;
    }
    else {
      iVar3 = android::Parcel::readInt32((int *)param_3);
      if ((iVar3 == 0) && (iVar3 = android::Parcel::readInt32Vector((vector *)param_3), iVar3 == 0))
      {
        (**(code **)(*plVar4 + 0x20))(local_a8,plVar4,local_7c,&local_78,&local_98);
        iVar3 = android::binder::Status::writeToParcel((Parcel *)local_a8);
        if (iVar3 == 0) {
          if (local_a8[0] == 0) {
            iVar3 = android::Parcel::writeParcelableVector<oculus::internal::ClientStatus>
                              ((Parcel *)this_00,(vector *)&local_98);
          }
          else {
            iVar3 = 0;
          }
        }
        android::String8::~String8(aSStack_a0);
      }
    }
    std::
    __vector_base<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>::
    ~__vector_base((__vector_base<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>
                    *)&local_98);
    if (local_78 != (undefined *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
    break;
  case 2:
    local_98 = (long *)0x0;
    uVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar5 & 1) == 0) {
      iVar3 = -0x7fffffff;
    }
    else {
      iVar3 = android::Parcel::readStrongBinder<oculus::internal::IVrFocusListener>
                        (param_3,(sp *)&local_98);
      if ((iVar3 == 0) && (iVar3 = android::Parcel::readInt32((int *)param_3), iVar3 == 0)) {
        (**(code **)(*plVar4 + 0x28))(&local_78,plVar4,&local_98,local_a8[0],&local_7c);
        iVar3 = android::binder::Status::writeToParcel((Parcel *)&local_78);
        if (iVar3 == 0) {
          if ((int)local_78 != 0) goto LAB_0010b4e0;
LAB_0010b728:
          iVar3 = android::Parcel::writeBool(SUB41(param_4,0));
        }
LAB_0010b734:
        android::String8::~String8((String8 *)&local_70);
      }
    }
    goto LAB_0010b73c;
  case 3:
    uVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar5 & 1) == 0) {
LAB_0010b550:
      iVar3 = -0x7fffffff;
      break;
    }
    iVar3 = android::Parcel::readInt32((int *)param_3);
    if (iVar3 != 0) break;
    (**(code **)(*plVar4 + 0x30))(&local_78,plVar4,(ulong)local_98 & 0xffffffff,local_a8);
    iVar3 = android::binder::Status::writeToParcel((Parcel *)&local_78);
    if (iVar3 == 0) {
      if ((int)local_78 == 0) goto LAB_0010b6f0;
LAB_0010b398:
      iVar3 = 0;
    }
    goto LAB_0010b6fc;
  case 4:
    local_98 = (long *)0x0;
    uVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar5 & 1) == 0) goto LAB_0010b550;
    iVar3 = android::Parcel::readStrongBinder<oculus::internal::IVrTopActivityListener>
                      (param_3,(sp *)&local_98);
    if (iVar3 == 0) {
      (**(code **)(*plVar4 + 0x38))(&local_78,plVar4,&local_98,local_a8);
      iVar3 = android::binder::Status::writeToParcel((Parcel *)&local_78);
      if (iVar3 == 0) {
        if ((int)local_78 == 0) goto LAB_0010b728;
LAB_0010b4e0:
        iVar3 = 0;
      }
      goto LAB_0010b734;
    }
LAB_0010b73c:
    if (local_98 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_98 + *(long *)(*local_98 + -0x18)));
    }
    break;
  case 5:
    uVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar5 & 1) == 0) goto LAB_0010b550;
    (**(code **)(*plVar4 + 0x40))(&local_78,plVar4,&local_98);
    iVar3 = android::binder::Status::writeToParcel((Parcel *)&local_78);
    if (iVar3 == 0) {
      if ((int)local_78 != 0) goto LAB_0010b398;
LAB_0010b6f0:
      iVar3 = android::Parcel::writeBool(SUB41(param_4,0));
    }
    goto LAB_0010b6fc;
  case 6:
    uVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar5 & 1) == 0) goto LAB_0010b550;
    iVar3 = android::Parcel::readInt32((int *)param_3);
    if ((iVar3 != 0) || (iVar3 = android::Parcel::readInt32((int *)param_3), iVar3 != 0)) break;
    (**(code **)(*plVar4 + 0x48))(&local_78,plVar4,(ulong)local_98 & 0xffffffff,local_a8[0]);
    iVar3 = android::binder::Status::writeToParcel((Parcel *)&local_78);
LAB_0010b6fc:
    android::String8::~String8((String8 *)&local_70);
    break;
  case 7:
    this = (String16 *)&local_70;
    puVar1 = PTR_vtable_00111128 + 0x10;
    local_78 = puVar1;
    android::String16::String16(this);
    local_60 = 0;
    local_68 = 0;
    uVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar5 & 1) == 0) {
      iVar3 = -0x7fffffff;
      local_78 = puVar1;
    }
    else {
      (**(code **)(*plVar4 + 0x50))(&local_98,plVar4,&local_78);
      iVar3 = android::binder::Status::writeToParcel((Parcel *)&local_98);
      if (iVar3 == 0) {
        if ((int)local_98 == 0) {
          iVar3 = android::Parcel::writeParcelable((Parcelable *)this_00);
        }
        else {
          iVar3 = 0;
        }
      }
      android::String8::~String8((String8 *)&local_90);
      local_78 = puVar1;
    }
    goto LAB_0010b6c0;
  case 8:
    android::String16::String16((String16 *)&local_98);
    uVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar5 & 1) == 0) {
      iVar3 = -0x7fffffff;
    }
    else {
      (**(code **)(*plVar4 + 0x58))(&local_78,plVar4,&local_98);
      iVar3 = android::binder::Status::writeToParcel((Parcel *)&local_78);
      if (iVar3 == 0) {
        if ((int)local_78 == 0) {
          iVar3 = android::Parcel::writeString16(this_00);
        }
        else {
          iVar3 = 0;
        }
      }
      android::String8::~String8((String8 *)&local_70);
    }
    this = (String16 *)&local_98;
LAB_0010b6c0:
    android::String16::~String16(this);
    break;
  case 9:
    local_70 = (undefined *)0x0;
    local_68 = 0;
    local_78 = (undefined *)0x0;
    uVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar5 & 1) == 0) {
      iVar3 = -0x7fffffff;
    }
    else {
      (**(code **)(*plVar4 + 0x60))(&local_98,plVar4,&local_78);
      iVar3 = android::binder::Status::writeToParcel((Parcel *)&local_98);
      if (iVar3 == 0) {
        if ((int)local_98 == 0) {
          iVar3 = android::Parcel::writeString16Vector((vector *)this_00);
        }
        else {
          iVar3 = 0;
        }
      }
      android::String8::~String8((String8 *)&local_90);
    }
    std::__vector_base<android::String16,std::allocator<android::String16>>::~__vector_base
              ((__vector_base<android::String16,std::allocator<android::String16>> *)&local_78);
    break;
  default:
    iVar3 = android::BBinder::onTransact(param_1 + 8,param_2,param_3,param_4);
  }
  if (iVar3 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar3 = android::binder::Status::writeToParcel((Parcel *)&local_78);
    android::String8::~String8((String8 *)&local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b7c4  writeParcelableVector<oculus::internal::ClientStatus>  size=124

/* int 
   android::Parcel::writeParcelableVector<oculus::internal::ClientStatus>(std::vector<oculus::internal::ClientStatus,
   std::allocator<oculus::internal::ClientStatus> > const&) */

int __thiscall
android::Parcel::writeParcelableVector<oculus::internal::ClientStatus>(Parcel *this,vector *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  
  if ((ulong)(*(long *)(param_1 + 8) - *(long *)param_1 >> 4) >> 0x1f == 0) {
    iVar3 = android::Parcel::writeInt32((int)this);
    if (iVar3 == 0) {
      lVar2 = *(long *)(param_1 + 8);
      for (lVar1 = *(long *)param_1; lVar1 != lVar2; lVar1 = lVar1 + 0x10) {
        iVar3 = android::Parcel::writeParcelable((Parcelable *)this);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      iVar3 = 0;
    }
  }
  else {
    iVar3 = -0x16;
  }
  return iVar3;
}


// ==== 0010b840  readStrongBinder<oculus::internal::IVrFocusListener>  size=192

/* int 
   android::Parcel::readStrongBinder<oculus::internal::IVrFocusListener>(android::sp<oculus::internal::IVrFocusListener>*)
   const */

int __thiscall
android::Parcel::readStrongBinder<oculus::internal::IVrFocusListener>(Parcel *this,sp *param_1)

{
  long lVar1;
  int iVar2;
  sp *extraout_x1;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (long *)0x0;
  iVar2 = android::Parcel::readStrongBinder((sp *)this);
  if (iVar2 == 0) {
    oculus::internal::IVrFocusListener::asInterface((IVrFocusListener *)&local_40,extraout_x1);
    sp<oculus::internal::IVrFocusListener>::operator=
              ((sp<oculus::internal::IVrFocusListener> *)param_1,(sp *)&local_48);
    if (local_48 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
    }
    if (*(long *)param_1 == 0) {
      iVar2 = -0x80000000;
    }
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b900  readStrongBinder<oculus::internal::IVrTopActivityListener>  size=192

/* int 
   android::Parcel::readStrongBinder<oculus::internal::IVrTopActivityListener>(android::sp<oculus::internal::IVrTopActivityListener>*)
   const */

int __thiscall
android::Parcel::readStrongBinder<oculus::internal::IVrTopActivityListener>
          (Parcel *this,sp *param_1)

{
  long lVar1;
  int iVar2;
  sp *extraout_x1;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (long *)0x0;
  iVar2 = android::Parcel::readStrongBinder((sp *)this);
  if (iVar2 == 0) {
    oculus::internal::IVrTopActivityListener::asInterface
              ((IVrTopActivityListener *)&local_40,extraout_x1);
    sp<oculus::internal::IVrTopActivityListener>::operator=
              ((sp<oculus::internal::IVrTopActivityListener> *)param_1,(sp *)&local_48);
    if (local_48 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
    }
    if (*(long *)param_1 == 0) {
      iVar2 = -0x80000000;
    }
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b9c0  onTransact  size=8

/* non-virtual thunk to oculus::internal::BnVrFocusService::onTransact(unsigned int, android::Parcel
   const&, android::Parcel*, unsigned int) */

void __thiscall
oculus::internal::BnVrFocusService::onTransact
          (BnVrFocusService *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((int)this - 8,(Parcel *)(ulong)param_1,param_2,(uint)param_3);
  return;
}


// ==== 0010b9c8  ~IVrFocusServiceDefault  size=48

/* oculus::internal::IVrFocusServiceDefault::~IVrFocusServiceDefault() */

void __thiscall
oculus::internal::IVrFocusServiceDefault::~IVrFocusServiceDefault(IVrFocusServiceDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 0010b9f8  ~IVrFocusServiceDefault  size=56

/* oculus::internal::IVrFocusServiceDefault::~IVrFocusServiceDefault() */

void __thiscall
oculus::internal::IVrFocusServiceDefault::~IVrFocusServiceDefault(IVrFocusServiceDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0010ba30  ~IVrFocusServiceDefault  size=60

/* virtual thunk to oculus::internal::IVrFocusServiceDefault::~IVrFocusServiceDefault() */

void __thiscall
oculus::internal::IVrFocusServiceDefault::~IVrFocusServiceDefault(IVrFocusServiceDefault *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::IInterface::~IInterface((IInterface *)(this + lVar1));
  android::RefBase::~RefBase((RefBase *)((IInterface *)(this + lVar1) + 8));
  return;
}


// ==== 0010ba6c  ~IVrFocusServiceDefault  size=68

/* virtual thunk to oculus::internal::IVrFocusServiceDefault::~IVrFocusServiceDefault() */

void __thiscall
oculus::internal::IVrFocusServiceDefault::~IVrFocusServiceDefault(IVrFocusServiceDefault *this)

{
  IInterface *this_00;
  
  this_00 = (IInterface *)(this + *(long *)(*(long *)this + -0x18));
  android::IInterface::~IInterface(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 8));
  operator_delete(this_00);
  return;
}


// ==== 0010bab0  ~BpVrFocusService  size=64

/* oculus::internal::BpVrFocusService::~BpVrFocusService() */

void __thiscall oculus::internal::BpVrFocusService::~BpVrFocusService(BpVrFocusService *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 0010baf0  ~BpVrFocusService  size=36

/* oculus::internal::BpVrFocusService::~BpVrFocusService() */

void __thiscall oculus::internal::BpVrFocusService::~BpVrFocusService(BpVrFocusService *this)

{
  ~BpVrFocusService(this);
  operator_delete(this);
  return;
}


// ==== 0010bb14  ~BpVrFocusService  size=8

/* non-virtual thunk to oculus::internal::BpVrFocusService::~BpVrFocusService() */

void __thiscall oculus::internal::BpVrFocusService::~BpVrFocusService(BpVrFocusService *this)

{
  ~BpVrFocusService(this + -8);
  return;
}


// ==== 0010bb1c  ~BpVrFocusService  size=40

/* non-virtual thunk to oculus::internal::BpVrFocusService::~BpVrFocusService() */

void __thiscall oculus::internal::BpVrFocusService::~BpVrFocusService(BpVrFocusService *this)

{
  ~BpVrFocusService(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 0010bb44  ~BpVrFocusService  size=16

/* virtual thunk to oculus::internal::BpVrFocusService::~BpVrFocusService() */

void __thiscall oculus::internal::BpVrFocusService::~BpVrFocusService(BpVrFocusService *this)

{
  ~BpVrFocusService(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0010bb54  ~BpVrFocusService  size=48

/* virtual thunk to oculus::internal::BpVrFocusService::~BpVrFocusService() */

void __thiscall oculus::internal::BpVrFocusService::~BpVrFocusService(BpVrFocusService *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpVrFocusService(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 0010bb84  onAsBinder  size=8

/* android::BnInterface<oculus::internal::IVrFocusService>::onAsBinder() */

BnInterface<oculus::internal::IVrFocusService> * __thiscall
android::BnInterface<oculus::internal::IVrFocusService>::onAsBinder
          (BnInterface<oculus::internal::IVrFocusService> *this)

{
  return this + 8;
}


// ==== 0010bb8c  getInterfaceDescriptor  size=12

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IVrFocusService>::getInterfaceDescriptor() const */

undefined * __thiscall
android::BnInterface<oculus::internal::IVrFocusService>::getInterfaceDescriptor
          (BnInterface<oculus::internal::IVrFocusService> *this)

{
  return PTR_descriptor_00111100;
}


// ==== 0010bb98  queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::IVrFocusService>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::IVrFocusService>::queryLocalInterface(String16 *param_1)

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
  uVar5 = *(undefined8 *)PTR_descriptor_00111100;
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


// ==== 0010bc34  queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IVrFocusService>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::IVrFocusService>::queryLocalInterface
          (BnInterface<oculus::internal::IVrFocusService> *this,String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x8;
  BnInterface<oculus::internal::IVrFocusService> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *(undefined8 *)param_1;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_00111100;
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


// ==== 0010bcd0  resize  size=120

/* std::vector<oculus::internal::ClientStatus, std::allocator<oculus::internal::ClientStatus>
   >::resize(unsigned long) */

void __thiscall
std::vector<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>::resize
          (vector<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>
           *this,ulong param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(this + 8);
  uVar2 = (long)puVar3 - *(long *)this >> 4;
  if (uVar2 < param_1) {
    __append(this,param_1 - uVar2);
    return;
  }
  if (param_1 < uVar2) {
    puVar1 = (undefined8 *)(*(long *)this + param_1 * 0x10);
    while (puVar1 != puVar3) {
      puVar3 = puVar3 + -2;
      (**(code **)*puVar3)(puVar3);
    }
    *(undefined8 **)(this + 8) = puVar1;
  }
  return;
}


// ==== 0010bd48  __append  size=452

/* std::vector<oculus::internal::ClientStatus, std::allocator<oculus::internal::ClientStatus>
   >::__append(unsigned long) */

void __thiscall
std::vector<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>::__append
          (vector<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>
           *this,ulong param_1)

{
  undefined1 *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 uVar4;
  undefined *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long local_70;
  long local_68;
  long local_60;
  undefined8 local_58;
  vector<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>> *pvStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar8 = *(long **)(this + 8);
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)plVar8 >> 4)) {
    puVar2 = PTR_vtable_00111138 + 0x10;
    do {
      *plVar8 = (long)puVar2;
      plVar8[1] = 0;
      *(undefined4 *)(plVar8 + 1) = 0;
      *(undefined1 *)((long)plVar8 + 0xc) = 0;
      param_1 = param_1 - 1;
      plVar8 = (long *)(*(long *)(this + 8) + 0x10);
      *(long **)(this + 8) = plVar8;
    } while (param_1 != 0);
    goto LAB_0010bed0;
  }
  pvStack_50 = this + 0x10;
  lVar9 = (long)plVar8 - *(long *)this >> 4;
  uVar13 = param_1 + lVar9;
  if (uVar13 >> 0x3c != 0) {
    puVar7 = (undefined8 *)std::__vector_base_common<true>::__throw_length_error();
    lVar3 = puVar7[1];
    lVar9 = puVar7[2];
    while (lVar9 != lVar3) {
      puVar7[2] = lVar9 + -0x10;
      (*(code *)**(undefined8 **)(lVar9 + -0x10))();
      lVar9 = puVar7[2];
    }
    if ((void *)*puVar7 == (void *)0x0) {
      return;
    }
    operator_delete((void *)*puVar7);
    return;
  }
  lVar10 = *(long *)(this + 0x10) - *(long *)this;
  if ((ulong)(lVar10 >> 4) < 0x7ffffffffffffff) {
    uVar11 = lVar10 >> 3;
    if (uVar13 <= uVar11) {
      uVar13 = uVar11;
    }
    local_58 = 0;
    if (uVar13 != 0) {
      if (uVar13 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0010be14;
    }
    pvVar6 = (void *)0x0;
  }
  else {
    uVar13 = 0xfffffffffffffff;
LAB_0010be14:
    local_58 = 0;
    pvVar6 = operator_new(uVar13 << 4);
  }
  puVar5 = PTR_vtable_00111138;
  plVar12 = (long *)((long)pvVar6 + lVar9 * 0x10);
  puVar2 = PTR_vtable_00111138 + 0x10;
  plVar8 = plVar12;
  do {
    *plVar8 = (long)puVar2;
    plVar8[1] = 0;
    *(undefined4 *)(plVar8 + 1) = 0;
    *(undefined1 *)((long)plVar8 + 0xc) = 0;
    param_1 = param_1 - 1;
    plVar8 = plVar8 + 2;
  } while (param_1 != 0);
  local_70 = *(long *)this;
  local_60 = *(long *)(this + 8);
  if (local_60 != local_70) {
    do {
      plVar12[-2] = (long)(puVar5 + 0x10);
      puVar1 = (undefined1 *)(local_60 + -4);
      uVar4 = *(undefined4 *)(local_60 + -8);
      local_60 = local_60 + -0x10;
      *(undefined1 *)((long)plVar12 + -4) = *puVar1;
      *(undefined4 *)(plVar12 + -1) = uVar4;
      plVar12 = plVar12 + -2;
    } while (local_70 != local_60);
    local_70 = *(long *)this;
    local_60 = *(long *)(this + 8);
  }
  *(long **)this = plVar12;
  *(long **)(this + 8) = plVar8;
  local_58 = *(undefined8 *)(this + 0x10);
  *(void **)(this + 0x10) = (void *)((long)pvVar6 + uVar13 * 0x10);
  local_68 = local_70;
  __split_buffer<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>&>::
  ~__split_buffer((__split_buffer<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>&>
                   *)&local_70);
LAB_0010bed0:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010bf0c  ~__split_buffer  size=88

/* std::__split_buffer<oculus::internal::ClientStatus,
   std::allocator<oculus::internal::ClientStatus>&>::~__split_buffer() */

void __thiscall
std::__split_buffer<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>&>
::~__split_buffer(__split_buffer<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>&>
                  *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(long *)(this + 0x10) = lVar2 + -0x10;
    (*(code *)**(undefined8 **)(lVar2 + -0x10))();
    lVar2 = *(long *)(this + 0x10);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0010bf64  ~__vector_base  size=112

/* std::__vector_base<oculus::internal::ClientStatus, std::allocator<oculus::internal::ClientStatus>
   >::~__vector_base() */

void __thiscall
std::__vector_base<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>::
~__vector_base(__vector_base<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>
               *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)this;
  if (puVar3 == (undefined8 *)0x0) {
    return;
  }
  puVar2 = *(undefined8 **)(this + 8);
  puVar1 = puVar3;
  if (puVar2 != puVar3) {
    do {
      puVar2 = puVar2 + -2;
      (**(code **)*puVar2)(puVar2);
    } while (puVar3 != puVar2);
    puVar1 = *(undefined8 **)this;
  }
  *(undefined8 **)(this + 8) = puVar3;
  operator_delete(puVar1);
  return;
}


// ==== 0010bfd4  operator=  size=100

/* android::sp<oculus::internal::IVrFocusListener>::TEMPNAMEPLACEHOLDERVALUE(android::sp<oculus::internal::IVrFocusListener>&&)
    */

sp<oculus::internal::IVrFocusListener> * __thiscall
android::sp<oculus::internal::IVrFocusListener>::operator=
          (sp<oculus::internal::IVrFocusListener> *this,sp *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  return this;
}


// ==== 0010c038  operator=  size=100

/* android::sp<oculus::internal::IVrTopActivityListener>::TEMPNAMEPLACEHOLDERVALUE(android::sp<oculus::internal::IVrTopActivityListener>&&)
    */

sp<oculus::internal::IVrTopActivityListener> * __thiscall
android::sp<oculus::internal::IVrTopActivityListener>::operator=
          (sp<oculus::internal::IVrTopActivityListener> *this,sp *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  return this;
}


// ==== 0010c09c  ~__vector_base  size=108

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


// ==== 0010c108  _GLOBAL__sub_I_IVrFocusService.cpp  size=100

void _GLOBAL__sub_I_IVrFocusService_cpp(void)

{
  __cxa_atexit(PTR__String16_001110f0,&PTR_u_oculus_internal_IVrFocusService_00112440,
               &PTR_LOOP_0010e220);
  __cxa_atexit(PTR__String16_001110f8,PTR_descriptor_00111100,&PTR_LOOP_0010e220);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IVrTopActivityListener,std::default_delete<oculus::internal::IVrTopActivityListener>>
               ::~unique_ptr,PTR_default_impl_00111120,&PTR_LOOP_0010e220);
  return;
}


// ==== 0010c16c  getInterfaceDescriptor  size=12

/* oculus::internal::IVrTopActivityListener::getInterfaceDescriptor() const */

undefined * oculus::internal::IVrTopActivityListener::getInterfaceDescriptor(void)

{
  return PTR_descriptor_00111140;
}


// ==== 0010c178  asInterface  size=196

/* oculus::internal::IVrTopActivityListener::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::IVrTopActivityListener::asInterface(IVrTopActivityListener *this,sp *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  BpVrTopActivityListener *this_00;
  sp<oculus::internal::IVrTopActivityListener> *in_x8;
  IVrTopActivityListener *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)in_x8 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_00111140);
    android::sp<oculus::internal::IVrTopActivityListener>::operator=(in_x8,local_40);
    if (local_40 != (IVrTopActivityListener *)0x0) {
      android::RefBase::decStrong(local_40 + *(long *)(*(long *)local_40 + -0x18));
    }
    if (*(long *)in_x8 == 0) {
      this_00 = (BpVrTopActivityListener *)operator_new(0x38);
      BpVrTopActivityListener::BpVrTopActivityListener(this_00,(sp *)this);
      android::sp<oculus::internal::IVrTopActivityListener>::operator=(in_x8,this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c23c  operator=  size=116

/* android::sp<oculus::internal::IVrTopActivityListener>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::IVrTopActivityListener*)
    */

sp<oculus::internal::IVrTopActivityListener> * __thiscall
android::sp<oculus::internal::IVrTopActivityListener>::operator=
          (sp<oculus::internal::IVrTopActivityListener> *this,IVrTopActivityListener *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (IVrTopActivityListener *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(IVrTopActivityListener **)this = param_1;
  return this;
}


// ==== 0010c2b0  BpVrTopActivityListener  size=144

/* oculus::internal::BpVrTopActivityListener::BpVrTopActivityListener(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpVrTopActivityListener::BpVrTopActivityListener
          (BpVrTopActivityListener *this,sp *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_00111148;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_00111150 + 0x78;
  *(undefined **)this = PTR_construction_vtable_00111150 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_00111158 + 0x18;
  puVar2 = PTR_vtable_00111158 + 0x58;
  *(undefined **)(this + 0x28) = PTR_vtable_00111158 + 0xb8;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 0010c340  operator=  size=116

/* android::sp<oculus::internal::IVrTopActivityListener>&
   android::sp<oculus::internal::IVrTopActivityListener>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::BpVrTopActivityListener*)
    */

sp * __thiscall
android::sp<oculus::internal::IVrTopActivityListener>::operator=
          (sp<oculus::internal::IVrTopActivityListener> *this,BpVrTopActivityListener *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (BpVrTopActivityListener *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(BpVrTopActivityListener **)this = param_1;
  return (sp *)this;
}


// ==== 0010c3b4  setDefaultImpl  size=80

/* oculus::internal::IVrTopActivityListener::setDefaultImpl(std::unique_ptr<oculus::internal::IVrTopActivityListener,
   std::default_delete<oculus::internal::IVrTopActivityListener> >) */

undefined8 oculus::internal::IVrTopActivityListener::setDefaultImpl(long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  puVar1 = PTR_default_impl_00111160;
  if ((*(long *)PTR_default_impl_00111160 == 0) && (lVar4 = *param_1, lVar4 != 0)) {
    *param_1 = 0;
    plVar3 = *(long **)puVar1;
    *(long *)puVar1 = lVar4;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0010c404  getDefaultImpl  size=12

/* oculus::internal::IVrTopActivityListener::getDefaultImpl() */

undefined * oculus::internal::IVrTopActivityListener::getDefaultImpl(void)

{
  return PTR_default_impl_00111160;
}


// ==== 0010c410  IVrTopActivityListener  size=60

/* oculus::internal::IVrTopActivityListener::IVrTopActivityListener() */

void __thiscall
oculus::internal::IVrTopActivityListener::IVrTopActivityListener(IVrTopActivityListener *this)

{
  long *in_x1;
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *in_x1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[3];
  return;
}


// ==== 0010c44c  ~IVrTopActivityListener  size=8

/* oculus::internal::IVrTopActivityListener::~IVrTopActivityListener() */

void __thiscall
oculus::internal::IVrTopActivityListener::~IVrTopActivityListener(IVrTopActivityListener *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 0010c454  ~IVrTopActivityListener  size=4

/* oculus::internal::IVrTopActivityListener::~IVrTopActivityListener() */

void __thiscall
oculus::internal::IVrTopActivityListener::~IVrTopActivityListener(IVrTopActivityListener *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10c458);
  (*pcVar1)();
}


// ==== 0010c458  ~IVrTopActivityListener  size=4

/* virtual thunk to oculus::internal::IVrTopActivityListener::~IVrTopActivityListener() */

void __thiscall
oculus::internal::IVrTopActivityListener::~IVrTopActivityListener(IVrTopActivityListener *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10c45c);
  (*pcVar1)();
}


// ==== 0010c45c  ~IVrTopActivityListener  size=4

/* oculus::internal::IVrTopActivityListener::~IVrTopActivityListener() */

void __thiscall
oculus::internal::IVrTopActivityListener::~IVrTopActivityListener(IVrTopActivityListener *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10c460);
  (*pcVar1)();
}


// ==== 0010c460  ~IVrTopActivityListener  size=4

/* virtual thunk to oculus::internal::IVrTopActivityListener::~IVrTopActivityListener() */

void __thiscall
oculus::internal::IVrTopActivityListener::~IVrTopActivityListener(IVrTopActivityListener *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10c464);
  (*pcVar1)();
}


// ==== 0010c464  onAsBinder  size=8

/* oculus::internal::IVrTopActivityListenerDefault::onAsBinder() */

undefined8 oculus::internal::IVrTopActivityListenerDefault::onAsBinder(void)

{
  return 0;
}


// ==== 0010c46c  onTopActivityChanged  size=8

/* oculus::internal::IVrTopActivityListenerDefault::onTopActivityChanged(android::String16 const&,
   oculus::internal::ImmersiveApp const&) */

void oculus::internal::IVrTopActivityListenerDefault::onTopActivityChanged
               (String16 *param_1,ImmersiveApp *param_2)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0010c474  BpVrTopActivityListener  size=144

/* oculus::internal::BpVrTopActivityListener::BpVrTopActivityListener(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpVrTopActivityListener::BpVrTopActivityListener
          (BpVrTopActivityListener *this,sp *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *(long *)(param_1 + 0x10);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x28);
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),param_1 + 0x30);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x48);
  lVar1 = *(long *)param_1;
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x58);
  return;
}


// ==== 0010c504  onTopActivityChanged  size=360

/* oculus::internal::BpVrTopActivityListener::onTopActivityChanged(android::String16 const&,
   oculus::internal::ImmersiveApp const&) */

void oculus::internal::BpVrTopActivityListener::onTopActivityChanged
               (String16 *param_1,ImmersiveApp *param_2)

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
  if ((((iVar2 == 0) && (iVar2 = android::Parcel::writeString16((String16 *)aPStack_d0), iVar2 == 0)
       ) && (iVar2 = android::Parcel::writeParcelable((Parcelable *)aPStack_d0), iVar2 == 0)) &&
     ((iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                         (*(long **)(param_1 + 0x10),1,aPStack_d0,aPStack_148,1), iVar2 == -0x4a &&
      (plVar3 = *(long **)PTR_default_impl_00111160, plVar3 != (long *)0x0)))) {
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


// ==== 0010c66c  onTransact  size=364

/* oculus::internal::BnVrTopActivityListener::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnVrTopActivityListener::onTransact
              (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined1 auStack_90 [8];
  String8 aSStack_88 [8];
  String16 aSStack_80 [8];
  undefined *local_78;
  String16 aSStack_70 [8];
  undefined8 local_68;
  undefined1 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((int)param_2 == 1) {
    android::String16::String16(aSStack_80);
    puVar1 = PTR_vtable_00111128 + 0x10;
    local_78 = puVar1;
    android::String16::String16(aSStack_70);
    local_60 = 0;
    local_68 = 0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) {
      iVar3 = -0x7fffffff;
    }
    else {
      iVar3 = android::Parcel::readString16((String16 *)param_3);
      if (iVar3 == 0) {
        iVar3 = android::Parcel::readParcelable((Parcelable *)param_3);
        if (iVar3 == 0) {
          (**(code **)(*(long *)(ulong)param_1 + 0x20))
                    (auStack_90,(long *)(ulong)param_1,aSStack_80,&local_78);
          android::String8::~String8(aSStack_88);
        }
      }
    }
    local_78 = puVar1;
    android::String16::~String16(aSStack_70);
    android::String16::~String16(aSStack_80);
  }
  else {
    iVar3 = android::BBinder::onTransact(param_1 + 8,param_2,param_3,param_4);
  }
  if (iVar3 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar3 = android::binder::Status::writeToParcel((Parcel *)&local_78);
    android::String8::~String8((String8 *)aSStack_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c7d8  onTransact  size=8

/* non-virtual thunk to oculus::internal::BnVrTopActivityListener::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

void __thiscall
oculus::internal::BnVrTopActivityListener::onTransact
          (BnVrTopActivityListener *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((int)this - 8,(Parcel *)(ulong)param_1,param_2,(uint)param_3);
  return;
}


// ==== 0010c7e0  ~IVrTopActivityListenerDefault  size=48

/* oculus::internal::IVrTopActivityListenerDefault::~IVrTopActivityListenerDefault() */

void __thiscall
oculus::internal::IVrTopActivityListenerDefault::~IVrTopActivityListenerDefault
          (IVrTopActivityListenerDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 0010c810  ~IVrTopActivityListenerDefault  size=56

/* oculus::internal::IVrTopActivityListenerDefault::~IVrTopActivityListenerDefault() */

void __thiscall
oculus::internal::IVrTopActivityListenerDefault::~IVrTopActivityListenerDefault
          (IVrTopActivityListenerDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0010c848  ~IVrTopActivityListenerDefault  size=60

/* virtual thunk to
   oculus::internal::IVrTopActivityListenerDefault::~IVrTopActivityListenerDefault() */

void __thiscall
oculus::internal::IVrTopActivityListenerDefault::~IVrTopActivityListenerDefault
          (IVrTopActivityListenerDefault *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::IInterface::~IInterface((IInterface *)(this + lVar1));
  android::RefBase::~RefBase((RefBase *)((IInterface *)(this + lVar1) + 8));
  return;
}


// ==== 0010c884  ~IVrTopActivityListenerDefault  size=68

/* virtual thunk to
   oculus::internal::IVrTopActivityListenerDefault::~IVrTopActivityListenerDefault() */

void __thiscall
oculus::internal::IVrTopActivityListenerDefault::~IVrTopActivityListenerDefault
          (IVrTopActivityListenerDefault *this)

{
  IInterface *this_00;
  
  this_00 = (IInterface *)(this + *(long *)(*(long *)this + -0x18));
  android::IInterface::~IInterface(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 8));
  operator_delete(this_00);
  return;
}


// ==== 0010c8c8  ~BpVrTopActivityListener  size=64

/* oculus::internal::BpVrTopActivityListener::~BpVrTopActivityListener() */

void __thiscall
oculus::internal::BpVrTopActivityListener::~BpVrTopActivityListener(BpVrTopActivityListener *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 0010c908  ~BpVrTopActivityListener  size=36

/* oculus::internal::BpVrTopActivityListener::~BpVrTopActivityListener() */

void __thiscall
oculus::internal::BpVrTopActivityListener::~BpVrTopActivityListener(BpVrTopActivityListener *this)

{
  ~BpVrTopActivityListener(this);
  operator_delete(this);
  return;
}


// ==== 0010c92c  ~BpVrTopActivityListener  size=8

/* non-virtual thunk to oculus::internal::BpVrTopActivityListener::~BpVrTopActivityListener() */

void __thiscall
oculus::internal::BpVrTopActivityListener::~BpVrTopActivityListener(BpVrTopActivityListener *this)

{
  ~BpVrTopActivityListener(this + -8);
  return;
}


// ==== 0010c934  ~BpVrTopActivityListener  size=40

/* non-virtual thunk to oculus::internal::BpVrTopActivityListener::~BpVrTopActivityListener() */

void __thiscall
oculus::internal::BpVrTopActivityListener::~BpVrTopActivityListener(BpVrTopActivityListener *this)

{
  ~BpVrTopActivityListener(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 0010c95c  ~BpVrTopActivityListener  size=16

/* virtual thunk to oculus::internal::BpVrTopActivityListener::~BpVrTopActivityListener() */

void __thiscall
oculus::internal::BpVrTopActivityListener::~BpVrTopActivityListener(BpVrTopActivityListener *this)

{
  ~BpVrTopActivityListener(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0010c96c  ~BpVrTopActivityListener  size=48

/* virtual thunk to oculus::internal::BpVrTopActivityListener::~BpVrTopActivityListener() */

void __thiscall
oculus::internal::BpVrTopActivityListener::~BpVrTopActivityListener(BpVrTopActivityListener *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpVrTopActivityListener(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 0010c99c  onAsBinder  size=8

/* android::BnInterface<oculus::internal::IVrTopActivityListener>::onAsBinder() */

BnInterface<oculus::internal::IVrTopActivityListener> * __thiscall
android::BnInterface<oculus::internal::IVrTopActivityListener>::onAsBinder
          (BnInterface<oculus::internal::IVrTopActivityListener> *this)

{
  return this + 8;
}


// ==== 0010c9a4  getInterfaceDescriptor  size=12

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IVrTopActivityListener>::getInterfaceDescriptor() const */

undefined * __thiscall
android::BnInterface<oculus::internal::IVrTopActivityListener>::getInterfaceDescriptor
          (BnInterface<oculus::internal::IVrTopActivityListener> *this)

{
  return PTR_descriptor_00111140;
}


// ==== 0010c9b0  queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::IVrTopActivityListener>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::IVrTopActivityListener>::queryLocalInterface
               (String16 *param_1)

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
  uVar5 = *(undefined8 *)PTR_descriptor_00111140;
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


// ==== 0010ca4c  queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IVrTopActivityListener>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::IVrTopActivityListener>::queryLocalInterface
          (BnInterface<oculus::internal::IVrTopActivityListener> *this,String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x8;
  BnInterface<oculus::internal::IVrTopActivityListener> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *(undefined8 *)param_1;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_00111140;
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


// ==== 0010cae8  _GLOBAL__sub_I_IVrTopActivityListener.cpp  size=100

void _GLOBAL__sub_I_IVrTopActivityListener_cpp(void)

{
  __cxa_atexit(PTR__String16_001110f0,&PTR_u_oculus_internal_IVrTopActivityLi_00112498,
               &PTR_LOOP_0010e220);
  __cxa_atexit(PTR__String16_001110f8,PTR_descriptor_00111140,&PTR_LOOP_0010e220);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IVrTopActivityListener,std::default_delete<oculus::internal::IVrTopActivityListener>>
               ::~unique_ptr,PTR_default_impl_00111160,&PTR_LOOP_0010e220);
  return;
}


// ==== 0010cb4c  readFromParcel  size=240

/* oculus::internal::ImmersiveApp::readFromParcel(android::Parcel const*) */

undefined8 __thiscall
oculus::internal::ImmersiveApp::readFromParcel(ImmersiveApp *this,Parcel *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar2 = android::Parcel::dataPosition();
  iVar1 = android::Parcel::readInt32();
  if (iVar1 < 0) {
    return 0xffffffea;
  }
  uVar3 = android::Parcel::readString16((String16 *)param_1);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar5 = (ulong)iVar1;
  lVar4 = android::Parcel::dataPosition();
  if ((ulong)(lVar4 - lVar2) < uVar5) {
    uVar3 = android::Parcel::readInt32((int *)param_1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    lVar4 = android::Parcel::dataPosition();
    if ((ulong)(lVar4 - lVar2) < uVar5) {
      uVar3 = android::Parcel::readInt32((int *)param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar4 = android::Parcel::dataPosition();
      if ((ulong)(lVar4 - lVar2) < uVar5) {
        uVar3 = android::Parcel::readBool((bool *)param_1);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        lVar4 = android::Parcel::dataPosition();
        if ((ulong)(lVar4 - lVar2) < uVar5) {
          return 0;
        }
      }
    }
  }
  android::Parcel::setDataPosition((ulong)param_1);
  return 0;
}


// ==== 0010cc3c  writeToParcel  size=180

/* oculus::internal::ImmersiveApp::writeToParcel(android::Parcel*) const */

undefined8 __thiscall
oculus::internal::ImmersiveApp::writeToParcel(ImmersiveApp *this,Parcel *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  android::Parcel::dataPosition();
  iVar1 = (int)param_1;
  android::Parcel::writeInt32(iVar1);
  uVar2 = android::Parcel::writeString16((String16 *)param_1);
  if (((((int)uVar2 == 0) && (uVar2 = android::Parcel::writeInt32(iVar1), (int)uVar2 == 0)) &&
      (uVar2 = android::Parcel::writeInt32(iVar1), (int)uVar2 == 0)) &&
     (uVar2 = android::Parcel::writeBool(SUB81(param_1,0)), (int)uVar2 == 0)) {
    android::Parcel::dataPosition();
    android::Parcel::setDataPosition((ulong)param_1);
    android::Parcel::writeInt32(iVar1);
    android::Parcel::setDataPosition((ulong)param_1);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0010ccf0  ~ImmersiveApp  size=20

/* oculus::internal::ImmersiveApp::~ImmersiveApp() */

void __thiscall oculus::internal::ImmersiveApp::~ImmersiveApp(ImmersiveApp *this)

{
  *(undefined **)this = PTR_vtable_00111128 + 0x10;
  android::String16::~String16((String16 *)(this + 8));
  return;
}


// ==== 0010cd04  ~ImmersiveApp  size=52

/* oculus::internal::ImmersiveApp::~ImmersiveApp() */

void __thiscall oculus::internal::ImmersiveApp::~ImmersiveApp(ImmersiveApp *this)

{
  *(undefined **)this = PTR_vtable_00111128 + 0x10;
  android::String16::~String16((String16 *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0010cd40  FUN_0010cd40  size=20

void FUN_0010cd40(void)

{
  (*(code *)PTR_00111180)();
  return;
}

