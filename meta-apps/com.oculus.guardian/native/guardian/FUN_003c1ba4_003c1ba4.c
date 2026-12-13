// libguardian.so  003c1ba4  depth=0
// refs "guardian_hmd_movement"

void FUN_003c1ba4(undefined1 param_1 [16],float param_2,float param_3,float param_4,float param_5,
                 float param_6,long param_7,basic_string *param_8,basic_string *param_9,
                 float *param_10)

{
  basic_string *this;
  ulong uVar1;
  long lVar2;
  long lVar3;
  basic_string local_90 [16];
  void *local_80;
  shared_ptr asStack_78 [8];
  __shared_weak_count *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  this = (basic_string *)(param_7 + 0xb0);
  FUN_002ca5f0(local_90,"guardian_hmd_movement");
  ovrUnifiedTelemetry::CreateEvent(this);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  uVar1 = (ulong)((byte)*param_8 >> 1);
  if (((byte)*param_8 & 1) != 0) {
    uVar1 = *(ulong *)(param_8 + 8);
  }
  if (uVar1 != 0) {
    FUN_002ca5f0(local_90,"event_type");
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_78,local_90,param_8);
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
  }
  uVar1 = (ulong)((byte)*param_9 >> 1);
  if (((byte)*param_9 & 1) != 0) {
    uVar1 = *(ulong *)(param_9 + 8);
  }
  if (uVar1 != 0) {
    FUN_002ca5f0(local_90,"dialog_id");
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_78,local_90,param_9);
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
  }
  FUN_002ca5f0(local_90,"max_hmd_rotation_x");
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_78,local_90,*param_10);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  FUN_002ca5f0(local_90,"max_hmd_rotation_y");
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_78,local_90,param_10[1]);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  FUN_002ca5f0(local_90,"max_hmd_rotation_z");
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_78,local_90,param_10[2]);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  FUN_002ca5f0(local_90,"max_hmd_rotation_w");
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_78,local_90,param_10[3]);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  FUN_002ca5f0(local_90,"hmd_angular_velocity_min");
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_78,local_90,param_2);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  FUN_002ca5f0(local_90,"hmd_angular_velocity_max");
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_78,local_90,param_3);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  FUN_002ca5f0(local_90,"hmd_angular_velocity_p10");
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_78,local_90,param_4);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  FUN_002ca5f0(local_90,"hmd_angular_velocity_p50");
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_78,local_90,param_5);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  FUN_002ca5f0(local_90,"hmd_angular_velocity_p90");
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_78,local_90,param_6);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  ovrUnifiedTelemetry::Record((ovrUnifiedTelemetry *)this,asStack_78,false);
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_70 + 0x10))(local_70);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

