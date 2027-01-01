// libgui decompiled by Ghidra; functions in address order

// ==== 001791b4  android::BufferQueueProducer::setOvrState  size=280

/* android::BufferQueueProducer::setOvrState(OvrState) */

undefined8 __thiscall
android::BufferQueueProducer::setOvrState(BufferQueueProducer *this,undefined8 param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *local_50;
  long local_48;
  
  puVar2 = PTR_atrace_is_ready_001e7288;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*PTR_atrace_is_ready_001e7288 & 1) == 0) {
    atrace_setup();
  }
  puVar3 = PTR_atrace_enabled_tags_001e7290;
  if (((byte)*PTR_atrace_enabled_tags_001e7290 >> 1 & 1) != 0) {
    atrace_begin_body("setOvrState");
  }
  local_50 = (long *)0x0;
  std::mutex::lock();
  *(undefined8 *)(*(long *)(this + 0x28) + 0x1468) = param_1;
  sp<android::IConsumerListener>::operator=
            ((sp<android::IConsumerListener> *)&local_50,
             (undefined8 *)(*(long *)(this + 0x28) + 0x40));
  std::mutex::unlock();
  if (local_50 != (long *)0x0) {
    (**(code **)(*local_50 + 0x40))();
    if (local_50 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
    }
  }
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)*puVar3 >> 1 & 1) != 0) {
    atrace_end_body();
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001792cc  android::BufferQueueProducer::setVrMuraCorrectionEnabled  size=284

/* android::BufferQueueProducer::setVrMuraCorrectionEnabled(bool) */

undefined8 __thiscall
android::BufferQueueProducer::setVrMuraCorrectionEnabled(BufferQueueProducer *this,byte param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *local_50;
  long local_48;
  
  puVar2 = PTR_atrace_is_ready_001e7288;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*PTR_atrace_is_ready_001e7288 & 1) == 0) {
    atrace_setup();
  }
  puVar3 = PTR_atrace_enabled_tags_001e7290;
  if (((byte)*PTR_atrace_enabled_tags_001e7290 >> 1 & 1) != 0) {
    atrace_begin_body("setVrMuraCorrectionEnabled");
  }
  local_50 = (long *)0x0;
  std::mutex::lock();
  *(byte *)(*(long *)(this + 0x28) + 0x1470) = param_1 & 1;
  sp<android::IConsumerListener>::operator=
            ((sp<android::IConsumerListener> *)&local_50,
             (undefined8 *)(*(long *)(this + 0x28) + 0x40));
  std::mutex::unlock();
  if (local_50 != (long *)0x0) {
    (**(code **)(*local_50 + 0x40))();
    if (local_50 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
    }
  }
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)*puVar3 >> 1 & 1) != 0) {
    atrace_end_body();
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0018552c  android::BpGraphicBufferProducer::setOvrState  size=196

/* android::BpGraphicBufferProducer::setOvrState(OvrState) */

int android::BpGraphicBufferProducer::setOvrState(long param_1)

{
  long lVar1;
  int iVar2;
  Parcel aPStack_128 [120];
  Parcel aPStack_b0 [120];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_b0);
  android::Parcel::Parcel(aPStack_128);
  android::Parcel::writeInterfaceToken((String16 *)aPStack_b0);
  android::Parcel::writeUint64((ulong)aPStack_b0);
  iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                    (*(long **)(param_1 + 0x10),0x1a,aPStack_b0,aPStack_128,0);
  if (iVar2 == 0) {
    iVar2 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_128);
  android::Parcel::~Parcel(aPStack_b0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001855f0  android::BpGraphicBufferProducer::setVrMuraCorrectionEnabled  size=196

/* android::BpGraphicBufferProducer::setVrMuraCorrectionEnabled(bool) */

int android::BpGraphicBufferProducer::setVrMuraCorrectionEnabled(long param_1)

{
  long lVar1;
  int iVar2;
  Parcel aPStack_128 [120];
  Parcel aPStack_b0 [120];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_b0);
  android::Parcel::Parcel(aPStack_128);
  android::Parcel::writeInterfaceToken((String16 *)aPStack_b0);
  android::Parcel::writeInt32((int)aPStack_b0);
  iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                    (*(long **)(param_1 + 0x10),0x1b,aPStack_b0,aPStack_128,0);
  if (iVar2 == 0) {
    iVar2 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_128);
  android::Parcel::~Parcel(aPStack_b0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001862c8  android::HpGraphicBufferProducer::setOvrState  size=16

/* android::HpGraphicBufferProducer::setOvrState(OvrState) */

void android::HpGraphicBufferProducer::setOvrState(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x001862d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0xd0))();
  return;
}


// ==== 001862d8  android::HpGraphicBufferProducer::setVrMuraCorrectionEnabled  size=20

/* android::HpGraphicBufferProducer::setVrMuraCorrectionEnabled(bool) */

void __thiscall
android::HpGraphicBufferProducer::setVrMuraCorrectionEnabled
          (HpGraphicBufferProducer *this,uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x001862e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x18) + 0xd8))(*(long **)(this + 0x18),param_1 & 1);
  return;
}


// ==== 001ba764  android::Surface::dispatchSetVrMuraCorrectionEnabled  size=92

/* android::Surface::dispatchSetVrMuraCorrectionEnabled(std::__va_list) */

undefined8 __thiscall
android::Surface::dispatchSetVrMuraCorrectionEnabled(Surface *this,long *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (int)param_1[3];
  if ((iVar1 < 0) && (*(int *)(param_1 + 3) = iVar1 + 8, iVar1 + 8 < 1)) {
    piVar2 = (int *)(param_1[1] + (long)iVar1);
  }
  else {
    piVar2 = (int *)*param_1;
    *param_1 = (long)(piVar2 + 2);
  }
  (**(code **)(*(long *)this + 0xe8))(this,*piVar2 != 0);
  return 0;
}


// ==== 001bc434  android::Surface::setVrMuraCorrectionEnabled  size=240

/* android::Surface::setVrMuraCorrectionEnabled(bool) */

void __thiscall android::Surface::setVrMuraCorrectionEnabled(Surface *this,uint param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  
  puVar1 = PTR_atrace_is_ready_001e7288;
  if ((*PTR_atrace_is_ready_001e7288 & 1) == 0) {
    atrace_setup();
  }
  puVar2 = PTR_atrace_enabled_tags_001e7290;
  if (((byte)*PTR_atrace_enabled_tags_001e7290 >> 1 & 1) != 0) {
    atrace_begin_body("setVrMuraCorrectionEnabled");
  }
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xd84));
  iVar3 = (**(code **)(**(long **)(this + 0xd0) + 0xd8))(*(long **)(this + 0xd0),param_1 & 1);
  if (iVar3 != 0) {
    pcVar4 = strerror(-iVar3);
    __android_log_print(6,"Surface",
                        "IGraphicBufferProducer::setVrMuraCorrectionEnabled(%d) returned %s",
                        param_1 & 1,pcVar4);
  }
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd84));
  if ((*puVar1 & 1) == 0) {
    atrace_setup(iVar3);
  }
  if (((byte)*puVar2 >> 1 & 1) == 0) {
    return;
  }
  atrace_end_body();
  return;
}


