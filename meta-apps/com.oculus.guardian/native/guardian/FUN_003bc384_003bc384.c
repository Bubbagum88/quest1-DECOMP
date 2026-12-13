// libguardian.so  003bc384  depth=0
// refs "com.oculus.vrguardian"

void FUN_003bc384(long param_1,undefined8 param_2)

{
  long lVar1;
  basic_string local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x5e8) = param_2;
  ovrUnifiedTelemetry::CreateHandler((ovrUnifiedTelemetry *)(param_1 + 0xb0));
  FUN_002ca5f0(local_40,"com.oculus.vrguardian");
  ovrUnifiedTelemetry::SetPackageName((ovrUnifiedTelemetry *)(param_1 + 0xb0),local_40);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

