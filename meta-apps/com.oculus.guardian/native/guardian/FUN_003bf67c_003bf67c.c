// libguardian.so  003bf67c  depth=0
// calls FUN_003bd4a0
// refs "guardian_controller_collision"
// refs "guardian_controller_collision_duration"
// refs "guardian_controller_collision_magnitude"
// refs "guardian_controller_handedness"
// refs "guardian_state_triggered"
// refs "oculus_guardian_oneshot_nonsensitive"

void FUN_003bf67c(double param_1,double param_2,long *param_3,char *param_4,undefined8 *param_5,
                 undefined8 param_6)

{
  ovrUnifiedTelemetry *this;
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  basic_string local_270 [16];
  void *local_260;
  undefined8 local_258;
  __shared_weak_count *local_250;
  undefined8 local_248;
  __shared_weak_count *local_240;
  undefined8 local_238;
  __shared_weak_count *local_230;
  undefined1 auStack_228 [432];
  undefined8 local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_003bc220(&local_78,param_3,"oculus_guardian_oneshot_nonsensitive");
  std::__ndk1::mutex::lock((mutex *)&DAT_00530cd8);
  memcpy(auStack_228,(void *)(param_3[0xbd] + 8),0x1b0);
  std::__ndk1::mutex::unlock((mutex *)&DAT_00530cd8);
  local_238 = local_78;
  local_230 = local_70;
  if (local_70 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_70 + 8);
  }
  FUN_003bd4a0(param_3,&local_238,auStack_228);
  p_Var2 = local_230;
  if ((local_230 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_230 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_248 = local_78;
  local_240 = local_70;
  if (local_70 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_70 + 8);
  }
  local_258 = *param_5;
  local_250 = (__shared_weak_count *)param_5[1];
  if (local_250 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_250 + 8);
  }
  (**(code **)(*param_3 + 0x70))(param_3,&local_248,&local_258,param_6);
  p_Var2 = local_250;
  if ((local_250 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_250 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_240;
  if ((local_240 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_240 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_002ca5f0(local_270,"guardian_state_triggered");
  this = (ovrUnifiedTelemetry *)(param_3 + 0x16);
  ovrUnifiedTelemetry::SetExtra
            (this,(shared_ptr *)&local_78,local_270,"guardian_controller_collision");
  if (((byte)local_270[0] & 1) != 0) {
    operator_delete(local_260);
  }
  FUN_002ca5f0(local_270,"guardian_controller_collision_magnitude");
  ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_78,local_270,(float)param_1);
  if (((byte)local_270[0] & 1) != 0) {
    operator_delete(local_260);
  }
  FUN_002ca5f0(local_270,"guardian_controller_collision_duration");
  ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_78,local_270,(float)param_2);
  if (((byte)local_270[0] & 1) != 0) {
    operator_delete(local_260);
  }
  FUN_002ca5f0(local_270,"guardian_controller_handedness");
  ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_78,local_270,param_4);
  if (((byte)local_270[0] & 1) != 0) {
    operator_delete(local_260);
  }
  ovrUnifiedTelemetry::Record(this,(shared_ptr *)&local_78,true);
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_70 + 0x10))(local_70);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

