// libguardian.so  003bff64  depth=0
// calls FUN_003bd4a0
// refs "guardian_state_triggered"
// refs "oculus_guardian_oneshot_nonsensitive"

void FUN_003bff64(long *param_1,char *param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  ovrUnifiedTelemetry *this;
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  basic_string local_278 [16];
  void *local_268;
  basic_string local_260 [16];
  void *local_250;
  undefined8 local_248;
  __shared_weak_count *local_240;
  undefined8 local_238;
  __shared_weak_count *local_230;
  undefined8 local_228;
  __shared_weak_count *local_220;
  undefined1 auStack_218 [348];
  char local_bc;
  undefined8 local_68;
  __shared_weak_count *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_003bc220(&local_68,param_1,"oculus_guardian_oneshot_nonsensitive");
  std::__ndk1::mutex::lock((mutex *)&DAT_00530cd8);
  memcpy(auStack_218,(void *)(param_1[0xbd] + 8),0x1b0);
  std::__ndk1::mutex::unlock((mutex *)&DAT_00530cd8);
  local_228 = local_68;
  local_220 = local_60;
  if (local_60 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_60 + 8);
  }
  FUN_003bd4a0(param_1,&local_228,auStack_218);
  p_Var2 = local_220;
  if ((local_220 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_220 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_238 = local_68;
  local_230 = local_60;
  if (local_60 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_60 + 8);
  }
  local_248 = *param_4;
  local_240 = (__shared_weak_count *)param_4[1];
  if (local_240 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_240 + 8);
  }
  (**(code **)(*param_1 + 0x70))(param_1,&local_238,&local_248,param_5);
  p_Var2 = local_240;
  if ((local_240 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_240 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_230;
  if ((local_230 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_230 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_002ca5f0(local_260,"guardian_state_triggered");
  this = (ovrUnifiedTelemetry *)(param_1 + 0x16);
  ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_68,local_260,param_2);
  if (((byte)local_260[0] & 1) != 0) {
    operator_delete(local_250);
  }
  FUN_002ca5f0(local_260,"disabled");
  if (local_bc != '\0') {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           local_260,"enabled");
  }
  FUN_002ca5f0(local_278,"playspace_scan_mode");
  ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_68,local_278,local_260);
  if (((byte)local_278[0] & 1) != 0) {
    operator_delete(local_268);
  }
  ovrUnifiedTelemetry::Record(this,(shared_ptr *)&local_68,false);
  if (((byte)local_260[0] & 1) != 0) {
    operator_delete(local_250);
  }
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_60 + 0x10))(local_60);
    std::__ndk1::__shared_weak_count::__release_weak(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

