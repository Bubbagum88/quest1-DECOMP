// libguardian.so  003c95cc  depth=0
// refs "GuardianVisibilityMgr"

void FUN_003c95cc(long param_1,long *param_2)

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
  *(undefined8 *)(param_1 + 0x70) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x148))(param_2);
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x98))(param_2);
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x88) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined8 *)(param_1 + 0x90) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_1 + 0x98) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x78))(param_2);
  *(undefined8 *)(param_1 + 0xa0) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x170))(param_2);
  *(undefined8 *)(param_1 + 0xa8) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xc0))(param_2);
  *(undefined8 *)(param_1 + 0xb0) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x68))(param_2);
  *(undefined8 *)(param_1 + 0xb8) = uVar2;
  uVar2 = FUN_002ebfe4();
  FUN_002ca5f0(local_88,"GuardianVisibilityMgr");
  local_60 = 0;
  local_70 = &PTR_FUN_00512d98;
  pcStack_68 = FUN_003c97ac;
  lStack_58 = param_1;
  local_50 = &local_70;
  FUN_002fdfcc(uVar2,local_88,&local_70);
  if (&local_70 == local_50) {
    pcVar3 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_003c972c;
    pcVar3 = (code *)(*local_50)[5];
  }
  (*pcVar3)();
LAB_003c972c:
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

