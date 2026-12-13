// libguardian.so  003bd4a0  depth=0
// refs "guardian_creation_flow_id"

void FUN_003bd4a0(long param_1,shared_ptr *param_2,long param_3)

{
  long lVar1;
  basic_string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_3 + 0x1a0) != 0) {
    FUN_002ca5f0(local_60,"hmd_don_session_id");
    ovrUnifiedTelemetry::SetExtra
              ((ovrUnifiedTelemetry *)(param_1 + 0xb0),param_2,local_60,*(long *)(param_3 + 0x1a0));
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(param_3 + 0x1a8) != 0) {
    FUN_002ca5f0(local_60,"guardian_creation_flow_id");
    ovrUnifiedTelemetry::SetExtra
              ((ovrUnifiedTelemetry *)(param_1 + 0xb0),param_2,local_60,*(long *)(param_3 + 0x1a8));
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

