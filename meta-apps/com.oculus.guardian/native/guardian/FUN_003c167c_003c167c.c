// libguardian.so  003c167c  depth=0
// calls FUN_003bd4a0
// calls GetStringFromSurfaceType
// refs "guardian_state_triggered"
// refs "oculus_guardian_oneshot_nonsensitive"

void FUN_003c167c(long param_1,char *param_2,undefined4 param_3)

{
  ovrUnifiedTelemetry *this;
  long lVar1;
  __shared_weak_count *this_00;
  long lVar2;
  char *pcVar3;
  basic_string local_230 [16];
  void *local_220;
  undefined8 local_218;
  __shared_weak_count *local_210;
  undefined1 auStack_208 [432];
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_003bc220(&local_58,param_1,"oculus_guardian_oneshot_nonsensitive");
  std::__ndk1::mutex::lock((mutex *)&DAT_00530cd8);
  memcpy(auStack_208,(void *)(*(long *)(param_1 + 0x5e8) + 8),0x1b0);
  std::__ndk1::mutex::unlock((mutex *)&DAT_00530cd8);
  local_218 = local_58;
  local_210 = local_50;
  if (local_50 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_50 + 8);
  }
  FUN_003bd4a0(param_1,&local_218,auStack_208);
  this_00 = local_210;
  if ((local_210 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_210 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  FUN_002ca5f0(local_230,"guardian_state_triggered");
  this = (ovrUnifiedTelemetry *)(param_1 + 0xb0);
  ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_230,param_2);
  if (((byte)local_230[0] & 1) != 0) {
    operator_delete(local_220);
  }
  FUN_002ca5f0(local_230,"surface_type");
  pcVar3 = (char *)OVR::Guardian::GetStringFromSurfaceType(param_3);
  ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_230,pcVar3);
  if (((byte)local_230[0] & 1) != 0) {
    operator_delete(local_220);
  }
  ovrUnifiedTelemetry::Record(this,(shared_ptr *)&local_58,false);
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

