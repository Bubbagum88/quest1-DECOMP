// libsurfaceflinger decompiled by Ghidra; functions in address order

// ==== 00188df0  android::Layer::getOvrState  size=8

/* android::Layer::getOvrState() const */

undefined8 android::Layer::getOvrState(void)

{
  return 0;
}


// ==== 0018af44  android::BufferLayerConsumer::getOvrState  size=56

/* android::BufferLayerConsumer::getOvrState() const */

undefined8 __thiscall android::BufferLayerConsumer::getOvrState(BufferLayerConsumer *this)

{
  undefined8 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x660));
  uVar1 = *(undefined8 *)(this + 0x7a8);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x660));
  return uVar1;
}


// ==== 0018af7c  android::BufferLayerConsumer::getVrMuraCorrectionState  size=56

/* android::BufferLayerConsumer::getVrMuraCorrectionState() const */

BufferLayerConsumer __thiscall
android::BufferLayerConsumer::getVrMuraCorrectionState(BufferLayerConsumer *this)

{
  BufferLayerConsumer BVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x660));
  BVar1 = this[0x7b0];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x660));
  return BVar1;
}


// ==== 0018c1ec  android::BufferQueueLayer::getOvrState  size=28

/* android::BufferQueueLayer::getOvrState() const */

undefined8 __thiscall android::BufferQueueLayer::getOvrState(BufferQueueLayer *this)

{
  undefined8 uVar1;
  
  if (this[0x2e00] != (BufferQueueLayer)0x0) {
    uVar1 = BufferLayerConsumer::getOvrState(*(BufferLayerConsumer **)(this + 0x2d50));
    return uVar1;
  }
  return 0;
}


// ==== 0018c208  android::BufferQueueLayer::getVrMuraCorrectionState  size=8

/* android::BufferQueueLayer::getVrMuraCorrectionState() const */

BufferLayerConsumer __thiscall
android::BufferQueueLayer::getVrMuraCorrectionState(BufferQueueLayer *this)

{
  BufferLayerConsumer BVar1;
  
  BVar1 = BufferLayerConsumer::getVrMuraCorrectionState(*(BufferLayerConsumer **)(this + 0x2d50));
  return BVar1;
}


// ==== 0019a170  android::Hwc2::impl::Composer::setOvrState  size=240

/* android::Hwc2::impl::Composer::setOvrState(unsigned long, unsigned long, OvrState) */

undefined8 __thiscall
android::Hwc2::impl::Composer::setOvrState
          (Composer *this,undefined8 param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  CommandWriterBase *this_00;
  uint uVar2;
  
  if (this[0x100] == (Composer)0x0) {
    this_00 = (CommandWriterBase *)(this + 0x28);
    hardware::graphics::composer::V2_1::CommandWriterBase::selectDisplay(this_00,param_1);
    hardware::graphics::composer::V2_1::CommandWriterBase::selectLayer(this_00,param_2);
    hardware::graphics::composer::V2_1::CommandWriterBase::growData(this_00,2);
    uVar2 = *(uint *)(this + 0x38);
    *(uint *)(this + 0x38) = uVar2 + 1;
    *(undefined4 *)(*(long *)(this + 0x30) + (ulong)uVar2 * 4) = 0x8000001;
    uVar2 = *(uint *)(this + 0x38);
    iVar1 = uVar2 + 1;
    *(int *)(this + 0x40) = iVar1;
    *(int *)(this + 0x38) = iVar1;
    *(uint *)(*(long *)(this + 0x30) + (ulong)uVar2 * 4) = (param_3 & 7) << 0x10 | 0xdcac;
    hardware::graphics::composer::V2_1::CommandWriterBase::endCommand(this_00);
    hardware::graphics::composer::V2_1::CommandWriterBase::growData(this_00,2);
    uVar2 = *(uint *)(this + 0x38);
    *(uint *)(this + 0x38) = uVar2 + 1;
    *(undefined4 *)(*(long *)(this + 0x30) + (ulong)uVar2 * 4) = 0x8000001;
    uVar2 = *(uint *)(this + 0x38);
    iVar1 = uVar2 + 1;
    *(int *)(this + 0x40) = iVar1;
    *(int *)(this + 0x38) = iVar1;
    *(uint *)(*(long *)(this + 0x30) + (ulong)uVar2 * 4) = (param_3 >> 3 & 1) << 0x10 | 0xdcad;
    hardware::graphics::composer::V2_1::CommandWriterBase::endCommand(this_00);
  }
  return 0;
}


// ==== 0019a260  android::Hwc2::impl::Composer::setVrMuraCorrectionState  size=164

/* android::Hwc2::impl::Composer::setVrMuraCorrectionState(unsigned long, unsigned long, bool) */

undefined8 __thiscall
android::Hwc2::impl::Composer::setVrMuraCorrectionState
          (Composer *this,undefined8 param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  CommandWriterBase *this_00;
  uint uVar2;
  
  if (this[0x100] == (Composer)0x0) {
    this_00 = (CommandWriterBase *)(this + 0x28);
    hardware::graphics::composer::V2_1::CommandWriterBase::selectDisplay(this_00,param_1);
    hardware::graphics::composer::V2_1::CommandWriterBase::selectLayer(this_00,param_2);
    hardware::graphics::composer::V2_1::CommandWriterBase::growData(this_00,2);
    uVar2 = *(uint *)(this + 0x38);
    *(uint *)(this + 0x38) = uVar2 + 1;
    *(undefined4 *)(*(long *)(this + 0x30) + (ulong)uVar2 * 4) = 0x8000001;
    uVar2 = *(uint *)(this + 0x38);
    iVar1 = uVar2 + 1;
    *(int *)(this + 0x40) = iVar1;
    *(int *)(this + 0x38) = iVar1;
    *(uint *)(*(long *)(this + 0x30) + (ulong)uVar2 * 4) = (param_3 & 1) << 0x10 | 0x3c8a;
    hardware::graphics::composer::V2_1::CommandWriterBase::endCommand(this_00);
  }
  return 0;
}


// ==== 001a4574  HWC2::impl::Layer::setOvrState  size=76

/* HWC2::impl::Layer::setOvrState(OvrState) */

undefined8 __thiscall HWC2::impl::Layer::setOvrState(Layer *this,long param_1)

{
  undefined8 uVar1;
  
  if (*(long *)(this + 0x118) == param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = android::Hwc2::impl::Composer::setOvrState
                      (*(Composer **)(this + 8),*(undefined8 *)(this + 0x18),
                       *(undefined8 *)(this + 0x20),(uint)param_1);
    if ((int)uVar1 == 0) {
      *(long *)(this + 0x118) = param_1;
    }
  }
  return uVar1;
}


// ==== 001a45c0  HWC2::impl::Layer::setVrMuraCorrectionState  size=76

/* HWC2::impl::Layer::setVrMuraCorrectionState(bool) */

undefined8 __thiscall HWC2::impl::Layer::setVrMuraCorrectionState(Layer *this,uint param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = param_1 & 1;
  if ((byte)this[0x120] == uVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = android::Hwc2::impl::Composer::setVrMuraCorrectionState
                      (*(Composer **)(this + 8),*(undefined8 *)(this + 0x18),
                       *(undefined8 *)(this + 0x20),uVar1);
    if ((int)uVar2 == 0) {
      this[0x120] = SUB41(uVar1,0);
    }
  }
  return uVar2;
}


// ==== 001c0088  android::MonitoredProducer::setOvrState  size=16

/* android::MonitoredProducer::setOvrState(OvrState) */

void android::MonitoredProducer::setOvrState(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x001c0094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x20) + 0xd0))();
  return;
}


// ==== 001c0098  android::MonitoredProducer::setVrMuraCorrectionEnabled  size=20

/* android::MonitoredProducer::setVrMuraCorrectionEnabled(bool) */

void __thiscall
android::MonitoredProducer::setVrMuraCorrectionEnabled(MonitoredProducer *this,uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x001c00a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x20) + 0xd8))(*(long **)(this + 0x20),param_1 & 1);
  return;
}


// ==== 001d5520  android::SurfaceFlinger::getOvrStateForCacLayer  size=268

/* android::SurfaceFlinger::getOvrStateForCacLayer() const */

undefined8 __thiscall android::SurfaceFlinger::getOvrStateForCacLayer(SurfaceFlinger *this)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *local_38;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((this[0x27c8] == (SurfaceFlinger)0x0) || (((byte)this[0x2788] & 7) == 0)) {
LAB_001d5600:
    uVar3 = 0;
  }
  else {
    local_30 = (long *)0x0;
    if (*(long *)(this + 0x27a0) == 0) {
LAB_001d5594:
      findCacSourceLayer((long *)&local_38,(long)this);
      sp<android::Layer>::operator=((sp<android::Layer> *)&local_30,&local_38);
      if (local_38 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_38 + *(long *)(*local_38 + -0x18)));
      }
      if (local_30 == (long *)0x0) goto LAB_001d5600;
    }
    else {
      uVar2 = android::RefBase::weakref_type::attemptIncStrong(*(void **)(this + 0x27a8));
      if ((uVar2 & 1) != 0) {
        local_30 = *(long **)(this + 0x27a0);
      }
      if (local_30 == (long *)0x0) goto LAB_001d5594;
    }
    uVar3 = (**(code **)(*local_30 + 600))();
    if (local_30 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_30 + *(long *)(*local_30 + -0x18)));
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}


