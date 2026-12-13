// libguardian.so  003ad8c4  depth=0
// refs "com.oculus.vrshell.intent.action.GUARDIAN"
// refs "systemux://guardian/update_state"

void FUN_003ad8c4(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  byte local_88 [16];
  void *local_78;
  byte local_70 [16];
  void *local_60;
  byte local_58 [16];
  void *local_48;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(char *)((long)param_1 + 0xc604) == '\0') {
    plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
    uVar3 = (**(code **)(*plVar2 + 0x70))();
    if ((uVar3 & 1) == 0) {
      FUN_002ca5f0(local_40,"com.oculus.vrshell.intent.action.GUARDIAN");
      FUN_002ca5f0(local_58,"systemux://guardian/update_state");
      FUN_002ca5f0(local_70,&DAT_00232a58);
      FUN_002ca5f0(local_88,&DAT_00232a58);
      (**(code **)(*param_1 + 600))(param_1,local_40,local_58,local_70,0,local_88);
      if ((local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      if ((local_70[0] & 1) != 0) {
        operator_delete(local_60);
      }
      if ((local_58[0] & 1) != 0) {
        operator_delete(local_48);
      }
      if ((local_40[0] & 1) != 0) {
        operator_delete(local_30);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

