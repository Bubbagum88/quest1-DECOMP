// libguardian.so  00326a74  depth=0
// refs "GuardianLifecycleMgr"

void FUN_00326a74(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  code *pcVar3;
  byte local_88 [16];
  void *local_78;
  undefined **local_70;
  code *pcStack_68;
  undefined8 local_60;
  long lStack_58;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
  *(undefined8 *)(param_1 + 8) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xc0))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x78))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x68))(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x178))(param_2);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  uVar2 = FUN_002ebfe4();
  FUN_002ca5f0(local_88,"GuardianLifecycleMgr");
  local_60 = 0;
  local_70 = &PTR_FUN_0050cd68;
  pcStack_68 = FUN_00326c18;
  lStack_58 = param_1;
  local_50 = &local_70;
  FUN_002fdfcc(uVar2,local_88,&local_70);
  if (&local_70 == local_50) {
    pcVar3 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_00326b98;
    pcVar3 = (code *)(*local_50)[5];
  }
  (*pcVar3)();
LAB_00326b98:
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

