// libguardian.so  003c1354  depth=0
// refs "guardian_disabled_count"
// refs "oculus_guardian_oneshot_nonsensitive"

void FUN_003c1354(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  basic_string local_60 [16];
  void *local_50;
  shared_ptr asStack_48 [8];
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_003bc220(asStack_48,param_1,"oculus_guardian_oneshot_nonsensitive");
  FUN_002ca5f0(local_60,"guardian_disabled_count");
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)(param_1 + 0xb0),asStack_48,local_60,param_2)
  ;
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  ovrUnifiedTelemetry::Record((ovrUnifiedTelemetry *)(param_1 + 0xb0),asStack_48,false);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

