// libguardian.so  003c1484  depth=0
// refs "oculus_guardian_oneshot_nonsensitive"

void FUN_003c1484(float param_1,float param_2,long param_3,int param_4)

{
  long lVar1;
  long lVar2;
  basic_string local_70 [16];
  void *local_60;
  shared_ptr asStack_58 [8];
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_003bc220(asStack_58,param_3,"oculus_guardian_oneshot_nonsensitive");
  if (param_4 == 1) {
    FUN_002ca5f0(local_70,"mr_desk_size");
    ovrUnifiedTelemetry::SetExtra
              ((ovrUnifiedTelemetry *)(param_3 + 0xb0),asStack_58,local_70,param_1);
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
    FUN_002ca5f0(local_70,"mr_desk_height");
    ovrUnifiedTelemetry::SetExtra
              ((ovrUnifiedTelemetry *)(param_3 + 0xb0),asStack_58,local_70,param_2);
  }
  else {
    if (param_4 != 0) goto LAB_003c15a0;
    FUN_002ca5f0(local_70,"mr_couch_size");
    ovrUnifiedTelemetry::SetExtra
              ((ovrUnifiedTelemetry *)(param_3 + 0xb0),asStack_58,local_70,param_1);
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
    FUN_002ca5f0(local_70,"mr_couch_height");
    ovrUnifiedTelemetry::SetExtra
              ((ovrUnifiedTelemetry *)(param_3 + 0xb0),asStack_58,local_70,param_2);
  }
  if (((byte)local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
LAB_003c15a0:
  ovrUnifiedTelemetry::Record((ovrUnifiedTelemetry *)(param_3 + 0xb0),asStack_58,false);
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

